#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(void){
    int size = 0;
    while (cin >> size){
        if (size == 1){
            int throwaway = 0;
            cin >> throwaway;
            cout << "Jolly" << endl;
            continue;
        }
        vector <int> jumpers(size, 0);
        for (int i = 0; i < size; i++){
            cin >> jumpers[i];
        }
        vector <int> copy (size-1, 0);
        for (int i = 0; i < size-1; i++){
            copy[i] = abs(jumpers[i] - jumpers[i+1]);
        }
        sort(copy.begin(), copy.end());
        bool flag = true;
        for (int i = 0; i < size-1; i++){
            if (abs(copy[i] != i + 1)){
                flag = false;
                break;
            }
            else flag = true;
        }
        if (flag) cout << "Jolly" << endl;
        else cout << "Not jolly" << endl;
    }
    return 0;
}