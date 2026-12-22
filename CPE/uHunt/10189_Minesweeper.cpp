#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int x = 0, y = 0, index = 1;
    while (cin >> x >> y){
        if (x == 0 && y == 0)break;
        vector <vector<char>> grid(x, vector<char>(y));
        if (index > 1)cout << endl;
        cout << "Field #" << index++ << ":" << endl;
        for (int i = 0; i < x; i++){
            for (int j = 0; j < y; j++){
                cin >> grid[i][j];
            }
        }
        for (int i = 0; i < x; i++){
            for (int j = 0; j < y; j++){
                if (grid[i][j] == '*')cout << "*";
                else {
                    int mines = 0;
                    for (int di = -1; di <= 1; di++){
                        for (int dj = -1; dj <= 1; dj++){
                            if (di == 0 && dj == 0) continue;
                            int xi = i + di;
                            int yj = j + dj;
                            if ((xi >= 0 && xi < x) && (yj >= 0 && yj < y)){
                                if (grid[xi][yj] == '*')mines++;
                            }
                        }
                    }
                    cout << mines;
                }
            }
            cout << endl;
        }
        
    }
    return 0;
}