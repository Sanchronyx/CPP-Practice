#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int modulo (int num, int M){
    return num % M;
}

bool comp (pair <int,  int> &a, pair <int, int> &b){
    if (a.second != b.second) return a.second < b.second;
    else if (a.first % 2 == 1 && b.first % 2 == 0) return a.first > b.first;
    else if (a.first % 2 == 1 && b.first % 2 == 1) return a.first > b.first;
    else if (a.first % 2 == 0 && b.first % 2 == 0) return a.first < b.first;
    else return a.first < b.first;
}

int main(void){
    int N = 0, M = 0;
    vector <pair <int, int>> arr;
    while (cin >> N >> M){
        arr.resize(N, {0, 0});
        if (N == 0 && M == 0)break;
        for (int i = 0; i < N; i++){
            cin >> arr[i].first;
            arr[i].second = modulo(arr[i].first, M);
        }
        sort (arr.begin(), arr.end(), comp);
        cout << N << " " << M << endl;
        for (int i = 0; i < N; i++){
            cout << arr[i].first << endl;
        }
    }
    return 0;
}