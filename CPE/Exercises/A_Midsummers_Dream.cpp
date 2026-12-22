#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 65537

int main(void) {
  int number_of_elements, occurrences[MAX] = {0};

  while (scanf("%d", &number_of_elements) == 1) {
    // Read and count occurrences of each number
    for (int i = 0; i < number_of_elements; ++i) {
      int element;
      scanf("%d", &element);
      occurrences[element]++;
    }

    // Find median and mode
    int middle_index = number_of_elements >> 1;
    int total_occurrences = 0;
    int medians[2] = {0};
    bool need_first_median = true;
    bool odd_number_of_elements = (number_of_elements & 1);

    // Accumulate occurrences and find medians
    for (int element = 0, current_count = 0; element < MAX; ++element) {
      if (!occurrences[element]) continue;

      current_count += occurrences[element];

      // Find first median
      if (need_first_median && current_count >= middle_index) {
        need_first_median = false;
        medians[0] = element;
        if (!odd_number_of_elements) total_occurrences += occurrences[element];
      }

      // Find second median if necessary
      if (current_count >= middle_index + 1) {
        if (odd_number_of_elements || element != medians[0]) total_occurrences += occurrences[element];
        medians[1] = element;
        break;
      }
    }

    // Print results
    if (odd_number_of_elements) {
      printf("%d %d 1\n", medians[1], total_occurrences);
    } else {
      printf("%d %d %d\n", medians[0], total_occurrences, medians[0] == medians[1] ? 1 : medians[1] - medians[0] + 1);
    }
  }

  return 0;
}
