#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isOdd(int a){
    if (abs(a) % 2 == 1)return true;
    else return false;
}

bool compr (const pair <int, int> &a, const pair <int, int> &b){
    if (a.second != b.second)return a.second < b.second;
    bool oddA = isOdd(a.first);
    bool oddB = isOdd(b.first);
    if (oddA != oddB)return oddA > oddB;
    if (oddA) return a.first > b.first;
    else return a.first < b.first;
}

int main(void){
    int size = 0, modulator = 0;
    while (cin >> size >> modulator){
        cout << size << " " << modulator << endl;
        if (size == 0 && modulator == 0)break;
        vector <pair <int, int>> arr;
        for (int i = 0; i < size; i++){
            int input = 0;
            cin >> input;
            arr.push_back({input, input % modulator});
        }
        sort (arr.begin(), arr.end(), compr);
        for (const auto &it : arr){
            cout << it.first << endl;
        }
    }
    return 0;
}