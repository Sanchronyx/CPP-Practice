#include <stdio.h>
#include <stdbool.h>

#define LEN 10

void printArray(int output[], int length) {
    for (int i = 0; i < length; i++) {
        if (i < length - 1)
            printf("%d ", output[i]);
        else
            printf("%d", output[i]);
    }
    printf("\n");
}

void selectionSort(int select[], int end) {
    for (int i = 0; i < end - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < end; j++) {
            if (select[j] < select[minIndex])
                minIndex = j;
        }
        int temp = select[minIndex];
        select[minIndex] = select[i];
        select[i] = temp;
    }
}

void comparer(int checkOne[], int checkTwo[]) {
    int output[LEN], outputIndex = 0;

    for (int i = 0; i < LEN; i++) {
        bool checker = false;

        for (int k = 0; k < i; k++) {
            if (checkOne[i] == checkOne[k]) {
                checker = true;
                break;
            }
        }

        if (checker) {
            continue;
        }

        for (int j = 0; j < LEN; j++) {
            if (checkOne[i] == checkTwo[j]) {
                checker = true;
                break;
            }
        }

        if (checker) {
            output[outputIndex++] = checkOne[i];
        }
    }

    // Sorting and removing duplicates
    selectionSort(output, outputIndex);

    // Print the common elements
    if (outputIndex > 0)printArray(output, outputIndex);

    if (outputIndex == 0) {
        printf("No identical integers\n");
    }
}

int main(void) {
    int inputOne[LEN], inputTwo[LEN];

    while (1) {
        for (int i = 0; i < LEN; i++) {
            if (scanf("%d", &inputOne[i]) == EOF) {
                return 0; // End of input
            }
        }

        for (int i = 0; i < LEN; i++) {
            if (scanf("%d", &inputTwo[i]) == EOF) {
                return 0; // End of input
            }
        }

        comparer(inputOne, inputTwo);
    }

    return 0;
}
