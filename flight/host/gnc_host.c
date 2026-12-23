/* Runs the compiled flight software as its own process.
 *
 * Reads the configuration, then one block of measurements per control cycle, from
 * standard input; writes one block of commands per cycle to standard output. At the end
 * of input it reports how long the steps took. The blocks are treated as plain bytes,
 * so this file does not repeat the struct definitions.
 */
#include <fcntl.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

int gnc_sizes(int64_t *out);
int gnc_init(const void *config, void *state);
int gnc_step_c(const void *config, void *state, const void *input, void *output);

static double now_us(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return t.tv_sec * 1e6 + t.tv_nsec / 1e3;
}

static int by_value(const void *a, const void *b) {
    double x = *(const double *)a, y = *(const double *)b;
    return (x > y) - (x < y);
}

static void *block(int64_t size) {
    void *p = calloc(1, (size_t)size);
    if (!p) { fprintf(stderr, "gnc_host: out of memory\n"); exit(1); }
    return p;
}

/* Starting the Julia runtime makes the standard streams non-blocking; undo that. */
static void wait_for_data(int fd) {
    int flags = fcntl(fd, F_GETFL);
    if (flags >= 0) fcntl(fd, F_SETFL, flags & ~O_NONBLOCK);
}

int main(void) {
    int64_t mine[4], theirs[4];
    gnc_sizes(mine); /* the first call starts the runtime */
    wait_for_data(STDIN_FILENO);
    wait_for_data(STDOUT_FILENO);
    if (fread(theirs, sizeof theirs, 1, stdin) != 1) {
        fprintf(stderr, "gnc_host: no configuration received\n");
        return 1;
    }
    if (memcmp(mine, theirs, sizeof mine)) {
        fprintf(stderr, "gnc_host: the simulation was built for different flight software\n");
        return 1;
    }
    void *config = block(mine[0]), *state = block(mine[1]);
    void *input = block(mine[2]), *output = block(mine[3]);
    if (fread(config, (size_t)mine[0], 1, stdin) != 1 || gnc_init(config, state)) return 1;

    size_t n = 0, room = 1024;
    double *took = malloc(room * sizeof *took);
    while (took && fread(input, (size_t)mine[2], 1, stdin) == 1) {
        double start = now_us();
        int status = gnc_step_c(config, state, input, output);
        double elapsed = now_us() - start;
        if (status) return status;
        if (n == room) {
            double *more = realloc(took, (room *= 2) * sizeof *took);
            if (!more) return 1;
            took = more;
        }
        took[n++] = elapsed;
        if (fwrite(output, (size_t)mine[3], 1, stdout) != 1 || fflush(stdout)) return 1;
    }
    if (took && n) {
        qsort(took, n, sizeof *took, by_value);
        fprintf(stderr, "steps %zu, median %.2f us, 99.9%% %.2f us, worst %.2f us\n",
                n, took[n / 2], took[(size_t)(0.999 * (double)(n - 1))], took[n - 1]);
    }
    return 0;
}
