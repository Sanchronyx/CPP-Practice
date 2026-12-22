#include <iostream>
#include <string>
using namespace std;

int main(void){
    int num_directions = 0;
    while (cin >> num_directions && num_directions != 0){
        int top = 1, bottom = 6, north = 2, south = 5, west = 3, east = 4;
        cin.ignore();
        while (num_directions--){
            string direction;
            getline(cin, direction);
            int temp = top;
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
    return 0;
}