#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    int num_input = 0;
    cin >> num_input;
    cin.ignore();
    while (num_input){
        int map_size = 0;
        cin >> map_size;
        vector <vector<char>> map(map_size, vector<char>(map_size));
        for (int i = 0; i < map_size; i++){
            for (int j = 0; j < map_size; j++){
                cin >> map[i][j];
            }
        }
        vector <vector<char>> player(map_size, vector<char>(map_size));
        for (int i = 0; i < map_size; i++){
            for (int j = 0; j < map_size; j++){
                cin >> player[i][j];
            }
        }
    }
    return 0;
}