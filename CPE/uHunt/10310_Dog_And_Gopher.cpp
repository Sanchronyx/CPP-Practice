#include <iostream>
#include <vector>
using namespace std;

int main(void){
    while (true){
        if (cin.eof())break;
        int holes = 0;
        double gopher_x = 0, gopher_y = 0, dog_x = 0, dog_y = 0;
        cin >> holes >>  gopher_x >> gopher_y >> dog_x >> dog_y;
        for (int i = 0; i < holes; i++){
            double x = 0, y = 0;
            cin >> x >> y;
            while (gopher_x != x && gopher_y != y || dog_x < gopher_x && dog_y < gopher_y){
                if (gopher_x < x && gopher_y < y){
                    gopher_x =-1, gopher_y =-1;
                }
            }
        }
    }
    return 0;
}