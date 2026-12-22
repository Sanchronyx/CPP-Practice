#include <iostream>
using namespace std;

int calculation (int n, int m, int count){
    int temp{}, i{}, max{};
    if (n > m)swap(n, m);

    for (i = n; i <= m; i++){
        temp = i, count = 1;
        while (n != 1){
            if (temp % 2 == 0){
                temp /= 2;
            }
            else temp = 3 * temp + 1;
            count++;
        }
        if (count > max) max = count;
    }
    return max;
}

int main(void){
    int n {}, m{}, count = 1;
    cin >> n >> m;
    count = calculation(n, m, count);
    cout << n << " " << m << " " << count;
    return 0;
}