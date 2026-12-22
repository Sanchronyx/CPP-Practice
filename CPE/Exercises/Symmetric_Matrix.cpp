#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int num = 0, count = 1;
    string input;
    char c;
    cin >> num;
    while (num--){
        int n = 0;
        bool flag = true;
        cin >> input >> c >> n;
        vector <vector<long long int>> matrix(n, vector<long long int>(n, 0));
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                cin >> matrix[i][j];
                if (matrix[i][j] < 0) flag = false;
            }
        }
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                if (matrix[i][j] != matrix[n - 1 - i][n - 1 - j]) {
                    flag = false;
                    break;
                }
            }
            if (flag == false)break;
        }
        if (flag)cout << "Test #" << count++ << ": Symmetric." << endl;
        else cout << "Test #" << count++ << ": Non-symmetric." << endl;
    }
    return 0;
}