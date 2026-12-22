#include <stdio.h>
#include <ctype.h>

#define NUM 50

int main(void){

    char ch[NUM] = {0};
    char replace[NUM] = {0};
    char uppercaseCh;
    int i = 0;
    
    while((ch[i] = getchar()) != '\n'){
        uppercaseCh = toupper(ch[i]);

        switch (uppercaseCh){
            case 'Q':
            replace[i] = '-';
            break;
            case 'W':
            replace[i] = '=';
            break;
            case 'E':
            replace[i] = 'q';
            break;
            case 'R':
            replace[i] = 'w';
            break;
            case 'T':
            replace[i] = 'e';
            break;
            case 'Y':
            replace[i] = 'r';
            break;
            case 'U':
            replace[i] = 't';
            break;
            case 'I':
            replace[i] = 'y';
            break;
            case 'O':
            replace[i] = 'u';
            break;
            case 'P':
            replace[i] = 'i';
            break;
            case '[':
            replace[i] = 'o';
            break;
            case ']':
            replace[i] = 'p';
            break;
            case 'A':
            replace[i] = ']';
            break;
            case 'S':
            replace[i] = '\\';
            break;
            case 'D':
            replace[i] = 'a';
            break;
            case 'F':
            replace[i] = 's';
            break;
            case 'G':
            replace[i] = 'd';
            break;
            case 'H':
            replace[i] = 'f';
            break;
            case 'J':
            replace[i] = 'g';
            break;
            case 'K':
            replace[i] = 'h';
            break;
            case 'L':
            replace[i] = 'j';
            break;
            case ';':
            replace[i] = 'k';
            break;
            case '\'':
            printf("%c", 'l');
            replace[i] = 'l';
            break;
            case 'Z':
            replace[i] = ';';
            break;
            case 'X':
            replace[i] = '\\';
            break;
            case 'C':
            replace[i] = 'z';
            break;
            case 'V':
            replace[i] = 'x';
            break;
            case 'B':
            replace[i] = 'c';
            break;
            case 'N':
            replace[i] = 'v';
            break;
            case 'M':
            replace[i] = 'b';
            break;
            case ',':
            break;
            replace[i] = 'n';
            case '.':
            replace[i] = 'm';
            break;
            default:
                replace[i] = ch[i];
                break;
        }
        i++;
    }
    for (int j = 0; j < i; j++){
        putchar(replace[j]);
    }

    return 0;
}