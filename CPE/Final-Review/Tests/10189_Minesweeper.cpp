#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int fieldNumber = 1, numRow = 0, numCol = 0;
    while (cin >> numRow >> numCol){
        if (numRow == 0 && numCol == 0)break;
        cin.ignore();
        vector <string> minefield(numRow);
        for (int i = 0; i < numRow; i++){
            cin >> minefield[i];
        }
        if (fieldNumber > 1)cout << endl;
        cout << "Field #" << fieldNumber++ << ":" << endl;
        for (int row = 0; row < numRow; row++){
            for (int col = 0; col < numCol; col++){
                if (minefield[row][col] == '*')cout << "*";
                else {
                    int mineCounter = 0;
                    for (int rowChange = -1; rowChange <= 1; rowChange++){
                        for (int colChange = -1; colChange <= 1; colChange++){
                            if (rowChange == 0 && colChange == 0)continue;
                            int newRow = row + rowChange;
                            int newCol = col + colChange;
                            bool insideGrid = newRow >= 0 && newRow < numRow && newCol >= 0 && newCol < numCol;
                            if (insideGrid && minefield[newRow][newCol] == '*')mineCounter++;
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