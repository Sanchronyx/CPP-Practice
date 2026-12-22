#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int num = 0;
        cin >> num;
        vector <int> numbers(10, 0);
        for (int i = 1; i <= num; i++){
            int temp = i;
            while (temp > 0){
                numbers[temp%10]++;
                temp /= 10;
            }
        }
        for (int i = 0; i < 10; i++){
            cout << numbers[i];
            if (i < 9)cout << " ";
        }
        cout << endl;
    }
    return 0;
}