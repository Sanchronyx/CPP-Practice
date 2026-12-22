#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int limit = 10;

int main(void){
    int sequences = 0;
    cin >> sequences;
    cout << "Lumberjacks:" << endl;
    while (sequences--){
        vector <int> lumberjacks(limit, 0);
        for (int i = 0; i < limit; i++){
            cin >> lumberjacks[i];
        }
        vector <int> alumberjacks = lumberjacks;
        vector <int> dlumberjacks = lumberjacks;
        sort(alumberjacks.begin(), alumberjacks.end());
        sort(dlumberjacks.begin(), dlumberjacks.end(), greater<int>());
        bool flag = true;
        for (int i = 0; i < limit; i++){
            if (lumberjacks[i] != alumberjacks[i])flag = false;
            if (!flag)break;
        }
        if (flag)cout << "Ordered" << endl;
        else {
            flag = true;
            for (int i = 0; i < limit; i++){ 
                if (lumberjacks[i] != dlumberjacks[i])flag = false;
                if (!flag)break;
            }
            if (flag)cout << "Ordered" << endl;
            else cout << "Unordered" << endl;
        }
    }
    return 0;
}