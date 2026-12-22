#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0, index = 0;
    cin >> test_cases;
    while (test_cases--){
        int num_walls = 0;
        cin >> num_walls;
        vector <int> walls(num_walls, 0);
        for (int i = 0; i < num_walls; i++){
            cin >> walls[i];
        }
        int high_jumps = 0, low_jumps = 0, no_change = 0;
        for (int i = 0; i < num_walls - 1; i++){
            if (walls[i] > walls[i+1])low_jumps++;
            else if (walls [i] < walls[i+1])high_jumps++;
            else no_change++;
        }
        cout << "Case " << ++index << ": " << high_jumps << " " << low_jumps << endl;
    }
    return 0;
}