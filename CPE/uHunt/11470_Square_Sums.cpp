#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        int sum = 0;
        vector <vector <int>> matrix(num, vector <int> (num, 0));
        vector <int> total;
        for (int i = 0; i < num; i++){
            for (int j = 0; j < num; j++){
                cin >> matrix[i][j];
                sum += matrix[i][j];
            }
        }
        total.push_back(sum);
        for (int i = 1; i < num; i++){
            for (int j = i; j < num; j++){

            }
        }
    }
    return 0;
}