#include <stdio.h>

int main(void){

    int n = 0, i = 0;
    int multiple = 0;

    while(1){
        scanf("%d", &n);
        if (n == 0)break;
        multiple = n % 11;
        if (multiple == 0){
            printf("%d is a multiple of 11\n", n);
        }
        else {
            printf("%d is not a multiple of 11\n", n);
        }
    }

    return 0;
}