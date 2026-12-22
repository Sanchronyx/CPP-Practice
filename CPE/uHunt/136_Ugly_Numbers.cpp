#include <iostream>
using namespace std;

int main(void){
    const int N = 1500;
    long long ugly[1500];
    ugly[0] = 1;
    int a = 0, b = 0, c = 0;
    for (int i = 1; i < N; i++){
        long long x = ugly[a] * 2;
        long long y = ugly[b] * 3;
        long long z = ugly[c] * 5;
        long long next = min(x, min(y,z));
        ugly[i] = next;

        if (next == x)a++;
        else if (next == y)b++;
        else if (next == z)c++;
    }
    cout << "The 1500'th ugly number is " << ugly[1499] << "." << endl;
    return 0;
}