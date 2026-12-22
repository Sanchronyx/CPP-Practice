#include <iostream>
#include <string>
using namespace std;

int main(void){
    int n = 0, m = 0;
    cin >> n >> m;
    int scent[51][51] = {0};
    string command;
    int sx = 0, sy = 0;
    char orientation;
    while (cin >> sx >> sy >> orientation){
        cin.ignore();
        getline(cin, command);
        bool lost = false;
        for (char ch : command){
            int nx = sx, ny = sy;
            if (ch == 'F'){
                if (orientation == 'N') ny++;
                else if (orientation == 'E')nx++;
                else if (orientation == 'S')ny--;
                else nx--;
                if (nx < 0 || ny < 0 || nx > n || ny > m){
                    if (scent[sx][sy])continue;
                    lost = true;
                    scent[sx][sy] = 1;
                    break;
                }
                sx = nx, sy = ny;
            }
            else if (ch == 'R'){
                if (orientation == 'N') orientation = 'E';
                else if (orientation == 'E') orientation = 'S';
                else if (orientation == 'S') orientation = 'W';
                else orientation = 'N';
            }
            else if (ch == 'L'){
                if (orientation == 'N') orientation = 'W';
                else if (orientation == 'W') orientation = 'S';
                else if (orientation == 'S') orientation = 'E';
                else orientation = 'N';
            }
        }
        cout << sx << " " << sy << " " << orientation;
        if (lost)cout << " LOST";
        cout << endl;
    }
    return 0;
}



















// #include <iostream>
// #include <string>
// using namespace std;

// int main(void){
//     int n = 0, m = 0;
//     cin >> n >> m;
//     int scent[51][51] = {0};
//     string command;
//     int sx = 0, sy = 0;
//     char orientation;
//     while (cin >> sx >> sy >> orientation){
//         cin.ignore();
//         getline(cin, command);
//         bool lost = false;
//         for (char ch : command){
//             int nx = sx, ny = sy;
//             if (ch == 'F'){
//                 if (orientation == 'N') ny++;
//                 else if (orientation == 'E') nx++;
//                 else if (orientation == 'S') ny--;
//                 else nx--;
//                 if (nx < 0 || ny < 0 || nx > n || ny > m){
//                     if (scent[sx][sy]) continue;
//                     lost = true;
//                     scent[sx][sy] = 1;
//                     break;
//                 }
//                 sx = nx, sy = ny;
//             }
//             else if (ch == 'R'){
//                 if (orientation == 'N') orientation = 'E';
//                 else if (orientation == 'E') orientation = 'S';
//                 else if (orientation == 'S') orientation = 'W';
//                 else orientation = 'N'; 
//             }
//             else if (ch == 'L'){
//                 if (orientation == 'N') orientation = 'W';
//                 else if (orientation == 'W') orientation = 'S';
//                 else if (orientation == 'S') orientation = 'E';
//                 else orientation = 'N';
//             }
//         }
//         cout << sx << " " << sy << " " << orientation;
//         if (lost) cout << " LOST";
//         cout << endl;
//     }
//     return 0;
// }