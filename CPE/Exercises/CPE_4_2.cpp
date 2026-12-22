#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

#define ABC 26

int main(void){

    bool alph[ABC] = {false};
    char ch[ABC] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 
    'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z' };
    int sum[ABC] = {0};

    int n = 0;
    scanf("%d", &n);

    int i = 0, index = 0, j = 0; int c;
    while (n > 0){
        for (j = 0; j < ABC; j++){
            while ((ch[j] = getchar()) != '\n'){
                ch[j] = toupper(ch[j]);
                index = ch[j] - 'A';
                if (alph[index] == true){
                    ch[index]++;
                    sum[index]++;
                }
            }
        }
        n--;
    }
    int k = 0; 
    for (k = 0; k < ABC; k++){
        if (alph[k] == true){
            printf("%c %d\n", ch[k], sum[k]);
        }
    }
    return 0;
}