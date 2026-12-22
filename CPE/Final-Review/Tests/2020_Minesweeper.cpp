#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int fieldNumber = 1, rows = 0, cols = 0;
    while (cin >> rows >> cols){
        if (rows == 0 && cols == 0)break;
        cin.ignore();
        string input;
        vector <string> minefield;
        for (int i = 0; i < rows; i++){
            getline(cin, input);
            minefield.push_back(input);
        }
        if (fieldNumber > 1)cout << endl;
        cout << "Field #" << fieldNumber++ << ":" << endl;
        for (int row = 0; row < rows; row++){
            for (int col = 0; col < cols; col++){
                if (minefield[row][col] == '*')cout << "*";
                else {
                    int mineCounter = 0;
                    for (int rowChange = -1; rowChange <= 1; rowChange++){
                        for (int colChange = -1; colChange <= 1; colChange++){
                            if (rowChange == 0 && colChange == 0)continue;
                            int newRow = rowChange + row;
                            int newCol = colChange + col;
                            bool inGrid = newRow >= 0 && newRow < rows && newCol >= 0 && newCol < cols;
                            if (inGrid && minefield[newRow][newCol] == '*')mineCounter++;
                        }
                    }
                    cout << mineCounter;
                }
            }
            cout << endl;
        }
    }
    return 0;
}