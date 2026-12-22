#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(void){
    int size = 0;
    while (cin >> size && size > 0){
        vector <char> highway (size, 0);
        for (int i = 0; i < size; i++){
            cin >> highway[i];
        }
        int lowest = 9999999999, lastR = -1, lastD = -1;
        for (int i = 0; i < size; i++){
            if (highway[i] == 'Z'){
                lowest = 0;
                break;
            }
            if (highway[i] == 'R'){
                lastR = i;
                if (lastD != -1){
                    lowest = min(lowest, abs(lastR - lastD));
                }
            }
            else if (highway[i] == 'D'){
                lastD = i;
                if (lastR != -1){
                    lowest = min(lowest, abs(lastR - lastD));
                }
            }
        }
        cout << lowest << endl;
    }
    return 0;
}