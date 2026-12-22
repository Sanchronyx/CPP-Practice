#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int shape_size = 4;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    while (num_cases--){
        vector <int> shape(shape_size, 0);
        for (int i = 0; i < shape_size; i++){
            cin >> shape[i];
        }
        sort (shape.begin(), shape.end());
        if (shape[0] == shape[1] && shape[1] == shape[2] && shape[2] == shape[3])cout << "square" << endl;
        else if (shape[0] == shape[1] && shape[2] == shape[3])cout << "rectangle" << endl;
        else if (shape[0] + shape[1] + shape[2] > shape[3])cout << "quadrangle" << endl;
        else cout << "banana" << endl;
    }
    return 0;
}