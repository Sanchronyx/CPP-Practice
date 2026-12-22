#include <iostream>
#include <string>
using namespace std;

int convertHexadecimal(int num){
    int sum = 0;
    while (num > 0){
        int n = num % 10;
        if (n == 1)sum += 1;
        else if (n == 2) sum += 1;
        else if (n == 3) sum += 2;
        else if (n == 4) sum += 1;
        else if (n == 5) sum += 2;
        else if (n == 6) sum += 2;
        else if (n == 7) sum += 3;
        else if (n == 8) sum += 1;
        else if (n == 9) sum += 2;
        num /= 10;
    }
    return sum;
}

int binary (int num){
    int sum = 0;
    while (num > 0){
        if (num % 2 == 1) sum++;
        num /= 2;
    }
    return sum;
}

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int num = 0;
        cin >> num;
        int a = binary(num);
        int b = convertHexadecimal(num);
        cout << a << " " << b << endl;
    }   
    return 0;
}