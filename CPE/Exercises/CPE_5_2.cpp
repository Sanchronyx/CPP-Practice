#include <stdio.h>

int main() {
    int a, b;
    while (scanf("%d %d", &a, &b) != EOF) {
        printf("%d %d ", a, b);

        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }

        int ans = -1;
        for (int i = a; i <= b; i++) {
            int tmp = i;
            int cnt = 1;

            while (tmp != 1) {
                if (tmp % 2 != 0) {
                    tmp = 3 * tmp + 1;
                } else {
                    tmp /= 2;
                }
                cnt++;
            }

            if (cnt > ans) {
                ans = cnt;
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}
