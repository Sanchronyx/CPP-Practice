#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    int num = 0;
    while (1){
        string direction;
        vector <pair<string,int>> directions{{"top", 1}, {"north", 2}, {"west", 3}, {"bottom", 6}, {"south", 5}, {"east", 4}};
        cin >> num;
        if (num == 0)break;
        while (num--){
            cin >> direction;

        }
    }  
    return 0;      
}