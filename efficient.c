#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define ROWS 10000
#define COLS 10000
#define SIZE (ROWS * COLS)

int main() {
  printf("Memory usage is %lF MB\n",
         ((double)(SIZE * sizeof(uint64_t))) / (1024 * 1024));
  uint64_t *arr = (uint64_t *)malloc(SIZE * sizeof(uint64_t));
  if (arr == NULL)
    return 1;

  uint64_t result = 0;
  for (uint64_t i = 0; i < ROWS; i++) {
    for (uint64_t j = 0; j < COLS; j++) {
      arr[j + COLS * i] = (j + 1) + COLS * i;
    }
  }

  // start timer
  clock_t before = clock();

  for (uint64_t i = 0; i < ROWS; i++) {
    for (uint64_t j = 0; j < COLS; j++) {
      result += arr[j + COLS * i];
    }
  }

  // end timer
  clock_t after = clock();
  time_t elapsed = (after - before) * 1000 / CLOCKS_PER_SEC;

  printf("Elapsed time is %lu ms\n", (unsigned long)elapsed);
  printf("Sum of array is %" PRIu64 "\n", result);

  free(arr);
  return 0;
}
