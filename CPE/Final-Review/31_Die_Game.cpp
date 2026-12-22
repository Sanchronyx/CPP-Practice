#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num && num != 0){
        cin.ignore();
        string direction;
        int top = 1, north = 2, west = 3, east = 4, south = 5, bottom = 6;
        while (num--){
            int temp = top;
            getline(cin, direction);
            if (direction == "north"){
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            }
            else if (direction == "south"){
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            }
            else if (direction == "east"){
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            }
            else if (direction == "west"){
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            }
        }
        cout << top << endl;
    }
}


// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// int main(void){
//     int num = 0;
//     while (cin >> num && num != 0){
//         cin.ignore();
//         string direction;
//         int top = 1, north = 2, west = 3, east = 4, south = 5, bottom = 6;
//         while (num--){
//             int temp = top;
//             getline(cin, direction);
//             if (direction == "north"){
//                 top = south;
//                 south = bottom;
//                 bottom = north;
//                 north = temp;
//             }
//             else if (direction == "south"){
//                 top = north;
//                 north = bottom;
//                 bottom = south;
//                 south = temp;
//             }
//             else if (direction == "east"){
//                 top = west;
//                 west = bottom;
//                 bottom = east;
//                 east = temp;
//             }
//             else if (direction == "west"){
//                 top = east;
//                 east = bottom;
//                 bottom = west;
//                 west = temp;
//             }
//         }
//         cout << top << endl;
//     }
// }