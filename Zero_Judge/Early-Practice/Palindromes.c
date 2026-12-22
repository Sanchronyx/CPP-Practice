#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define LEN 1024

int testPalindrome(char *string, int start, int end) {
    // Base case: if the substring is empty or has only one character, it's a palindrome
    if (start >= end) {
        return 1;
    }

    // Skip spaces
    while (isspace(string[start]) && start < end) {
        start++;
    }
    while (isspace(string[end]) && start < end) {
        end--;
    }

    // Compare characters after converting to lowercase
    if (tolower(string[start]) == tolower(string[end])) {
        return testPalindrome(string, start + 1, end - 1);
    } else {
        return 0; // Not a palindrome
    }
}

int main(void) {
    char input[LEN];

    while (scanf("%[^\n]*c", &input[0]) != EOF) {
        int len = strlen(input);
        int check = testPalindrome(input, 0, len - 1);
        printf("%d\n", check);
        getchar();
    }

    return 0;
}
