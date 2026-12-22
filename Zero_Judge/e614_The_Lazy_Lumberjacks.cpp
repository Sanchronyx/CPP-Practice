#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int cases = 0;
    cin >> cases;
    while (cases--){
        vector <int> trees(3, 0);
        for (int i = 0; i < trees.size(); i++){
            cin >> trees[i];
        }
        bool flag = 0;
        if (trees[0] + trees[1] > trees[2] && trees[1] + trees[2] > trees[0] && trees[0] + trees[2] > trees[1]) flag = 1;
        else flag = 0;
        if (flag) cout << "OK" << endl;
        else cout << "Wrong!!" << endl;
    }
    return 0;
}