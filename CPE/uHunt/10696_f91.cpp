#include <iostream>
using namespace std;

int f91(int num){
    if (num >= 101) return num - 10;
    else if (num <= 100) return f91(f91(num+11));
    else return 0;
}

int main(void){
    int num = 0;
    while (cin >> num){
        if (num == 0)break;
        int output = f91(num);
        cout << "f91(" << num << ") = " << output << endl;
    }
}