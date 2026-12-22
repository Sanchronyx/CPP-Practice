#include <iostream>
using namespace std;

int cycle_length(int a, int b){
    int aa = min(a, b), bb = max(a, b), max_length = 0;
    while (aa <= bb){
        int temp = aa, count = 0;
        while (temp > 1){
            if (temp == 1)break;
            if (temp % 2 == 1)temp = (3*temp) + 1;
            else if (temp % 2 == 0)temp /= 2;
            count++;
        }
        if (count > max_length) max_length = count;
        aa++;
    }
    return max_length;
}

int main(void){
    int numOne, numTwo;
    while (cin >> numOne >> numTwo){
        int output = cycle_length(numOne, numTwo);
        cout << numOne << " " << numTwo << " " << output+1 << endl;
    }
    return 0;
}