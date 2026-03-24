#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#define ARRAY_SIZE 10000
#define ITERATIONS 5

int main() {
    int *arr = (int *)malloc(ARRAY_SIZE * sizeof(int));
    if (!arr) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    // Sequential forward access pattern
    printf("Testing sequential forward access...\n");
    for (int iter = 0; iter < ITERATIONS; iter++) {
        for (int i = 0; i < ARRAY_SIZE; i++) {
            arr[i] = i * 2;
        }
    }

    // Sequential backward access pattern
    printf("Testing sequential backward access...\n");
    for (int iter = 0; iter < ITERATIONS; iter++) {
        for (int i = ARRAY_SIZE - 1; i >= 0; i--) {
            arr[i] += 1;
        }
    }

    // Strided access pattern (non-sequential but predictable)
    printf("Testing strided access...\n");
    for (int iter = 0; iter < ITERATIONS; iter++) {
        for (int i = 0; i < ARRAY_SIZE; i += 4) {
            arr[i] *= 2;
        }
    }

    // Random access pattern
    printf("Testing random access...\n");
    for (int iter = 0; iter < ITERATIONS; iter++) {
        for (int i = 0; i < ARRAY_SIZE / 2; i++) {
            int idx = (i * 7919) % ARRAY_SIZE;
            arr[idx] ^= 0xDEADBEEF;
        }
    }

    printf("Value at index 0: %d\n", arr[0]);
    free(arr);
    return 0;
}