#include <iostream>
#include <string>
using namespace std;

int main(void){
    int n = 0, m = 0;
    cin >> n >> m;
    bool scent[51][51] = {};
    int x = 0, y = 0;
    char orientation;
    string direction;
    while (cin >> x >> y >> orientation >> direction){
        bool lost = false;
        for (char ch : direction){
            if (ch == 'R'){
                if (orientation == 'N') orientation = 'E';
                else if (orientation == 'E') orientation = 'S';
                else if (orientation == 'S') orientation = 'W';
                else if (orientation == 'W') orientation = 'N';
            }
            else if (ch == 'L'){
                if (orientation == 'N') orientation = 'W';
                else if (orientation == 'W') orientation = 'S';
                else if (orientation == 'S') orientation = 'E';
                else if (orientation == 'E') orientation = 'N';
            }
            else if (ch == 'F'){
                int nx = x, ny = y;
                if (orientation == 'N') ny++;
                else if (orientation == 'E') nx++;
                else if (orientation == 'S') ny--;
                else if (orientation == 'W') nx--;

                if (nx < 0 || nx > n || ny < 0 || ny > m){
                    if (scent[x][y])continue;
                    lost = true;
                    scent[x][y] = true;
                    break;
                }
                x = nx, y = ny;
            }
        }
        cout << x << " " << y << " " << orientation;
        if (lost) cout << " LOST";
        cout << endl;
    }
    return 0;
}