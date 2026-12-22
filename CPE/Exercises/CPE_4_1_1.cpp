#include <stdio.h>
#include <ctype.h>

int main() {
    char key[128];
    key['2'] = '`'; key['3'] = '1'; key['4'] = '2'; key['5'] = '3'; key['6'] = '4';
    key['7'] = '5'; key['8'] = '6'; key['9'] = '7'; key['0'] = '8'; key['-'] = '9';
    key['='] = '0'; key['e'] = 'q'; key['r'] = 'w'; key['t'] = 'e'; key['y'] = 'r';
    key['u'] = 't'; key['i'] = 'y'; key['o'] = 'u'; key['p'] = 'i'; key['['] = 'o';
    key[']'] = 'p'; key['\\'] = '['; key['d'] = 'a'; key['f'] = 's'; key['g'] = 'd';
    key['h'] = 'f'; key['j'] = 'g'; key['k'] = 'h'; key['l'] = 'j'; key[';'] = 'k';
    key['\''] = 'l'; key['c'] = 'z'; key['v'] = 'x'; key['b'] = 'c'; key['n'] = 'v';
    key['m'] = 'b'; key[','] = 'n'; key['.'] = 'm'; key['/'] = ','; key[' '] = ' ';

    char input[256];
    if (fgets(input, sizeof(input), stdin) != NULL) {
        for (int i = 0; input[i] != '\0'; i++) {
            input[i] = tolower(input[i]);
            int c = input[i];
            if (c == '\n') {
                putchar('\n');
                break;
            }
            putchar(key[c]);
        }
    }

    return 0;
}
