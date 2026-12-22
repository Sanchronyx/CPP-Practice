#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int numCases = 0;
    cin >> numCases;
    while (numCases--){
        int numStores = 0;
        cin >> numStores;
        int position = 0, maxPosition = 0, minPosition = 99999;
        for (int i = 0; i < numStores; i++){
            cin >> position;
            if (position > maxPosition) maxPosition = position;
            if (position < minPosition) minPosition = position;
        }
        int output = (maxPosition - minPosition) * 2;
        cout << output << endl;
    }
    return 0;
}