#include <stdio.h>
#include <string.h>

int main() {
    int n, max = 0;
    char line[1000], c;
    int count[26] = {0};

    scanf("%d", &n);
    getchar(); 

    for (int i = 0; i < n; i++) {
        gets(line); 
        for (int j = 0; j < strlen(line); j++) {
            c = line[j];
            if (isalpha(c)) {
                c = toupper(c);
                count[c - 'A']++;
                if (count[c - 'A'] > max) {
                    max = count[c - 'A'];
                }
            }
        }
    }

    for (int f = max; f > 0; f--) {
        for (c = 'A'; c <= 'Z'; c++) {
            if (count[c - 'A'] == f) {
                printf("%c %d\n", c, f);
            }
        }
    }

    return 0;
}
