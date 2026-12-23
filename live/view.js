// Draws the state sent by scripts/fly_live.jl and sends back commands. No physics here.
import * as T from './three.js';
const $ = id => document.getElementById(id), canvas = $('space');
const MODES = ['Stop spinning', 'Turn to target', 'Settle', 'On target', 'Safe'];
const note = text => { $('note').textContent = text; };
async function send(path) {
  try { const r = await fetch(path, {method: 'POST'}); if (!r.ok) note('The simulation refused that: ' + await r.text()); }
  catch { note('The simulation is not running. Start scripts/fly_live.jl again.'); }
}

// ---- scene: metres near the satellite, inertial axes with z to the north
const renderer = new T.WebGLRenderer({canvas, antialias: true});
renderer.setClearColor(0x03060d); renderer.toneMapping = T.ACESFilmicToneMapping;
const scene = new T.Scene(); scene.visible = false;       // until the first state arrives
const camera = new T.PerspectiveCamera(42, 1, 0.05, 5000);
camera.up.set(0, 0, 1); camera.position.set(6.6, 1.6, 1.5);
const orbit = new T.OrbitControls(camera, canvas);
orbit.enablePan = false; orbit.minDistance = 2.5; orbit.maxDistance = 25; orbit.enableDamping = true;
const sunlight = new T.DirectionalLight(0xffffff, 3.2);
scene.add(sunlight, new T.AmbientLight(0xc4d4ff, 0.9));

function paint(w, h, draw) {
  const c = document.createElement('canvas'); c.width = w; c.height = h; draw(c.getContext('2d'));
  const t = new T.CanvasTexture(c); t.colorSpace = T.SRGBColorSpace; t.anisotropy = 8; return t;
}
const glow = (r, stops) => paint(256, 256, g => {
  const f = g.createRadialGradient(128, 128, r, 128, 128, 128); stops.forEach(([a, c]) => f.addColorStop(a, c));
  g.fillStyle = f; g.fillRect(0, 0, 256, 256);
});
const sprite = (map, size) => { const s = new T.Sprite(new T.SpriteMaterial({map, transparent: true, depthWrite: false, blending: T.AdditiveBlending})); s.scale.setScalar(size); return s; };

{ // stars, the same every time
  let seed = 7; const rnd = () => (seed = seed * 16807 % 2147483647) / 2147483647, at = [], tint = [];
  for (let i = 0; i < 2600; i++) {
    const z = 2 * rnd() - 1, a = 2 * Math.PI * rnd(), r = Math.sqrt(1 - z * z), b = 0.25 + 0.75 * rnd() ** 3;
    at.push(2500 * r * Math.cos(a), 2500 * r * Math.sin(a), 2500 * z); tint.push(b, b, b * 1.05);
  }
  const g = new T.BufferGeometry(); g.setAttribute('position', new T.Float32BufferAttribute(at, 3)); g.setAttribute('color', new T.Float32BufferAttribute(tint, 3));
  scene.add(new T.Points(g, new T.PointsMaterial({size: 2.2, sizeAttenuation: false, vertexColors: true, toneMapped: false})));
}
const sunBall = sprite(glow(4, [[0, '#ffffff'], [0.12, '#fff3d0'], [0.3, 'rgba(255,200,110,.28)'], [1, 'rgba(255,170,60,0)']]), 420); scene.add(sunBall);

// Earth at its true apparent size: 6378 km across a distance of 42164 km.
const FAR = 200, EARTH = FAR * 6378 / 42164, OVER = -15 * Math.PI / 180;     // above 15 degrees west
const earth = new T.Group(); scene.add(earth);
fetch('land.json').then(r => r.json()).then(rings => {
  const map = paint(4096, 2048, g => {
    const sea = g.createLinearGradient(0, 0, 0, 2048); [[0, '#dfeaf2'], [.1, '#1d5f93'], [.5, '#0b4a86'], [.9, '#1d5f93'], [1, '#dfeaf2']].forEach(([a, c]) => sea.addColorStop(a, c));
    g.fillStyle = sea; g.fillRect(0, 0, 4096, 2048);
    const land = g.createLinearGradient(0, 0, 0, 2048);
    [[0, '#f4f8fb'], [.1, '#e8eef0'], [.17, '#6f7f5a'], [.3, '#5b7a45'], [.39, '#c2a56b'], [.46, '#8f9a55'], [.5, '#2f6b37'], [.57, '#5a7f3f'], [.65, '#b08d58'], [.75, '#5b7a45'], [.84, '#e8eef0'], [1, '#ffffff']].forEach(([a, c]) => land.addColorStop(a, c));
    g.fillStyle = land; g.beginPath();
    for (const r of rings) { for (let i = 0; i < r.length; i += 2) g[i ? 'lineTo' : 'moveTo']((r[i] + 180) / 360 * 4096, (90 - r[i + 1]) / 180 * 2048); g.closePath(); }
    g.fill('evenodd');
  });
  const ball = new T.Mesh(new T.SphereGeometry(EARTH, 96, 64).rotateX(Math.PI / 2), new T.MeshStandardMaterial({map, roughness: 0.85}));
  earth.add(ball);
});
const air = sprite(glow(100, [[0, 'rgba(90,170,255,.55)'], [0.35, 'rgba(70,140,255,.16)'], [1, 'rgba(60,120,255,0)']]), EARTH * 2.56); scene.add(air);

// ---- the satellite, in body axes: antenna along x, panels along y
const craft = new T.Group(); scene.add(craft);
const foil = new T.MeshStandardMaterial({color: 0xd9a441, metalness: 0.35, roughness: 0.38});
const white = new T.MeshStandardMaterial({color: 0xe9edf2, roughness: 0.6, side: T.DoubleSide}), dark = new T.MeshStandardMaterial({color: 0x2a3038, roughness: 0.6});
const cells = new T.MeshStandardMaterial({roughness: 0.35, metalness: 0.2, map: paint(512, 256, g => {
  g.fillStyle = '#c4ccd8'; g.fillRect(0, 0, 512, 256);
  for (let i = 0; i < 12; i++) for (let j = 0; j < 6; j++) { g.fillStyle = (i + j) % 2 ? '#17367c' : '#1c408f'; g.fillRect(i * 42.6 + 2, j * 42.6 + 2, 38.6, 38.6); }
})});
const add = (g, m, x = 0, y = 0, z = 0) => { const o = new T.Mesh(g, m); o.position.set(x, y, z); craft.add(o); return o; };
const BODY = [0.632, 0.894, 1.095], PANEL = [0.03, 1.75, 0.85];
add(new T.BoxGeometry(...BODY), foil);
for (const s of [-1, 1]) {
  add(new T.CylinderGeometry(0.025, 0.025, 0.4), dark, 0, s * 0.62, 0);
  const g = new T.BoxGeometry(...PANEL); const uv = g.attributes.uv; for (let i = 0; i < uv.count; i++) uv.setXY(i, uv.getY(i), uv.getX(i));
  add(g, cells, 0, s * 1.7, 0);
}
{ const rim = []; for (let i = 0; i <= 14; i++) { const r = 0.42 * i / 14; rim.push(new T.Vector2(r, 0.62 * r * r / 0.42)); }
  const dish = add(new T.LatheGeometry(rim, 48), white, 0.36, 0, 0); dish.rotation.z = -Math.PI / 2;
  const mast = add(new T.CylinderGeometry(0.012, 0.03, 0.42), dark, 0.56, 0, 0); mast.rotation.z = -Math.PI / 2;
  const eye = add(new T.CylinderGeometry(0.09, 0.07, 0.2, 24), dark, -0.12, 0.2, 0.62); eye.rotation.x = Math.PI / 2; }

// Where the antenna points now, and where it should.
const line = (points, color, opacity) => new T.LineSegments(new T.BufferGeometry().setFromPoints(points), new T.LineBasicMaterial({color, transparent: true, opacity, depthWrite: false}));
craft.add(line([new T.Vector3(0.8, 0, 0), new T.Vector3(150, 0, 0)], 0xffb84d, 0.75));
const ghost = new T.Group(); scene.add(ghost);
const ghostLines = [[BODY, 0], [PANEL, 1.7], [PANEL, -1.7]].map(([size, y]) => { const e = new T.LineSegments(new T.EdgesGeometry(new T.BoxGeometry(...size)), new T.LineBasicMaterial({color: 0x5aa9ff, transparent: true})); e.position.y = y; ghost.add(e); return e; });
const goal = new T.Sprite(new T.SpriteMaterial({depthTest: false, transparent: true, sizeAttenuation: false, toneMapped: false, map: paint(128, 128, g => {
  g.strokeStyle = '#5aa9ff'; g.lineWidth = 7; g.beginPath(); g.arc(64, 64, 40, 0, 7); g.stroke();
  for (const [x, y] of [[1, 0], [-1, 0], [0, 1], [0, -1]]) { g.beginPath(); g.moveTo(64 + 28 * x, 64 + 28 * y); g.lineTo(64 + 58 * x, 64 + 58 * y); g.stroke(); }
})})); goal.scale.setScalar(0.05); goal.position.set(150, 0, 0); ghost.add(goal);

// ---- thrusters
const plumes = [], nozzles = [], jetButtons = [];
const fire = new T.MeshBasicMaterial({color: 0xffc36b, transparent: true, opacity: 0.8, blending: T.AdditiveBlending, depthWrite: false, toneMapped: false});
function buildJets(mounts, directions) {
  if (plumes.length) return;
  mounts.forEach((m, j) => {
    const out = new T.Vector3(...directions[j]).negate(), at = new T.Vector3(...m), turn = new T.Quaternion().setFromUnitVectors(new T.Vector3(0, 1, 0), out);
    const nozzle = new T.Mesh(new T.CylinderGeometry(0.055, 0.025, 0.11, 20), new T.MeshStandardMaterial({color: 0x8c96a5, roughness: 0.4}));
    nozzle.position.copy(at); nozzle.quaternion.copy(turn);
    const plume = new T.Mesh(new T.ConeGeometry(0.11, 1, 20, 1, true).rotateX(Math.PI).translate(0, 0.5, 0), fire);
    plume.position.copy(at).addScaledVector(out, 0.05); plume.quaternion.copy(turn); plume.visible = false;
    craft.add(nozzle, plume); nozzles.push(nozzle); plumes.push(plume);
    const b = document.createElement('button'); b.innerHTML = `${j + 1}<i></i>`; b.setAttribute('aria-label', `Break thruster ${j + 1}`); b.setAttribute('aria-pressed', 'false');
    b.onclick = () => { note(state?.broken[j] ? `Thruster ${j + 1} repaired` : `Thruster ${j + 1} is dead. The software sees only that the craft does not turn as it should.`); send(`jet?j=${j + 1}`); };
    $('jets').append(b); jetButtons.push(b);
  });
}

// ---- state from the simulation
let state = null, before = null, arrived = 0, gap = 100, history = [];
const clockText = t => `${Math.floor(t / 60)}:${String(Math.floor(t % 60)).padStart(2, '0')}`;
const events = new EventSource('events');
events.addEventListener('setup', e => {
  const s = JSON.parse(e.data); buildJets(s.mounts, s.directions);
  $('who').textContent = {generated: 'Flown by C code generated from the Dyad model', process: 'Flown by the compiled Julia library, in its own process', library: 'Flown by the compiled Julia library', julia: 'Flown by the Julia source'}[s.backend];
});
events.onerror = () => note('Lost contact with the simulation. Start scripts/fly_live.jl again; this page reconnects by itself.');
events.onmessage = e => {
  const s = JSON.parse(e.data), at = performance.now();
  if (state && s.t < state.t) { history = []; state = null; }
  if (!state && $('note').textContent.startsWith('Lost')) note('Connected');
  if (state && s.mode !== state.mode) {
    const why = {1: s.rate > 5 ? 'Spinning too fast: stopping first' : 'New target: stopping first', 2: 'Turning to the target', 3: 'Close to the target: settling', 4: `On target, ${clockText(s.t)} after release`, 5: 'No star tracker for 5 s: holding still until it returns'}[s.mode];
    note(why);
  }
  gap = Math.min(300, 0.8 * gap + 0.2 * (at - arrived || 100)); before = state || s; state = s; arrived = at;
  history.push([s.t, s.error, s.rate]); while (history[0][0] < s.t - 120) history.shift();
};
const digits = x => x < 0.1 ? x.toFixed(4) : x < 10 ? x.toFixed(2) : x.toFixed(1);
function chart(id, k) {
  const c = $(id), d = devicePixelRatio, w = c.width = c.clientWidth * d, h = c.height = c.clientHeight * d, g = c.getContext('2d');
  const end = state.t, top = Math.max(k === 1 ? 10 : 2, ...history.map(p => p[k])) * 1.1;
  g.strokeStyle = '#2a3750'; g.beginPath(); g.moveTo(0, h - d); g.lineTo(w, h - d); g.stroke();
  g.strokeStyle = '#5aa9ff'; g.lineWidth = 2 * d; g.lineJoin = 'round'; g.beginPath();
  history.forEach((p, i) => g[i ? 'lineTo' : 'moveTo'](w * (1 - (end - p[0]) / 120), (h - 2 * d) * (1 - p[k] / top) + d)); g.stroke();
}
function readout() {
  if (!state) return;
  $('clock').textContent = clockText(state.t);
  [...$('modes').children].forEach((li, i) => { li.classList.toggle('on', i + 1 === state.mode); if (i + 1 === state.mode) li.setAttribute('aria-current', 'step'); else li.removeAttribute('aria-current'); });
  $('error').textContent = digits(state.error) + '°'; $('rate').textContent = digits(state.rate) + '°/s'; $('knowledge').textContent = digits(state.knowledge) + '°';
  $('propellant').textContent = state.propellant.toFixed(2) + ' g'; $('tracker').textContent = state.tracker ? 'sees stars' : 'blind'; $('tracker').style.color = state.tracker ? '' : 'var(--amber)';
  chart('c1', 1); chart('c2', 2);
  jetButtons.forEach((b, j) => { b.setAttribute('aria-pressed', !!state.broken[j]); b.lastChild.style.width = 100 * state.jets[j] + '%'; nozzles[j].material.color.set(state.broken[j] ? 0xff3b3b : 0x8c96a5); });
  [...$('speeds').children].forEach(b => b.setAttribute('aria-pressed', +b.dataset.x === state.speed && !paused));
}
setInterval(readout, 100);

// ---- controls
let paused = false;
for (const [x, label] of [[0, 'Pause'], [1, '1×'], [5, '5×'], [20, '20×']]) {
  const b = document.createElement('button'); b.textContent = label; b.dataset.x = x; $('speeds').append(b);
  b.onclick = () => { paused = x === 0; send(`speed?x=${x}`); [...$('speeds').children].forEach(o => o.setAttribute('aria-pressed', o === b)); };
}
const point = (d, text) => { note(text); send(`point?x=${d[0]}&y=${d[1]}&z=${d[2]}`); };
$('earth').onclick = () => state && point(state.position.map(x => -x), 'Command sent: point at Earth');
$('sun').onclick = () => state && point(state.sun, 'Command sent: point at the Sun');
$('bump').onclick = () => { note('Hit: 6°/s added to its turn rate'); send('bump'); };
$('blind').onclick = () => { note('Star tracker blinded for 20 s. The gyro carries on alone.'); send('blind'); };
$('restart').onclick = () => { note('Released again, tumbling'); send('restart'); };
let down = null;
canvas.addEventListener('pointerdown', e => { down = [e.clientX, e.clientY]; });
canvas.addEventListener('pointerup', e => {
  if (!down || !state || Math.hypot(e.clientX - down[0], e.clientY - down[1]) > 5) return;
  const r = canvas.getBoundingClientRect(), ray = new T.Raycaster();
  ray.setFromCamera(new T.Vector2((e.clientX - r.left) / r.width * 2 - 1, 1 - (e.clientY - r.top) / r.height * 2), camera);
  point(ray.ray.direction.toArray(), 'Command sent: point there');
});

// ---- draw
const quat = q => new T.Quaternion(...q);
function draw(now) {
  requestAnimationFrame(draw);
  const w = canvas.clientWidth, h = canvas.clientHeight, d = Math.min(devicePixelRatio, 2);
  if (canvas.width !== Math.floor(w * d) || canvas.height !== Math.floor(h * d)) { renderer.setPixelRatio(d); renderer.setSize(w, h, false); camera.aspect = w / h; camera.updateProjectionMatrix(); }
  if (state) {
    scene.visible = true;
    craft.quaternion.copy(quat(before.q)).slerp(quat(state.q), Math.min(1, (now - arrived) / gap));   // smooth between cycles
    ghost.quaternion.copy(quat(state.target));
    const far = Math.min(1, state.error / 3); ghostLines.forEach(l => { l.material.opacity = 0.75 * far; l.visible = far > 0.02; });
    const r = new T.Vector3(...state.position), spin = Math.atan2(r.y, r.x); r.normalize();
    earth.position.copy(r).multiplyScalar(-FAR); earth.rotation.z = spin - OVER; air.position.copy(r).multiplyScalar(-FAR * 1.18); air.scale.setScalar(EARTH * 2.56 * 1.18);
    const s = new T.Vector3(...state.sun).normalize(); sunBall.position.copy(s).multiplyScalar(2000); sunlight.position.copy(s).multiplyScalar(50);
    plumes.forEach((p, j) => { const a = state.broken[j] ? 0 : state.jets[j]; p.visible = a > 0; if (a > 0) { const k = 0.35 + 0.65 * Math.sqrt(a); p.scale.set(k, (0.25 + 1.15 * a) * (0.9 + 0.2 * Math.random()), k); } });
  }
  orbit.update(); renderer.render(scene, camera);
}
requestAnimationFrame(draw);
