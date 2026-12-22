#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int fieldNumber = 1, numRow = 0, numCol = 0;
    while (cin >> numRow >> numCol){
        if (numRow == 0 && numCol == 0)break;
        cin.ignore();
        vector <string> mines(numRow);
        for (int i = 0; i < numRow; i++){
            cin >> mines[i];
        }
        if (fieldNumber > 1)cout << endl;
        cout << "Field #" << fieldNumber++ << ":" << endl; 
        for (int row = 0; row < numRow; row++){
            for (int col = 0; col < numCol; col++){
                if (mines[row][col] == '*')cout << "*";
                else {
                    int mineCounter = 0;
                    for (int rowChange = -1; rowChange <= 1; rowChange++){
                        for (int colChange = -1; colChange <= 1; colChange++){
                            if (rowChange == 0 && colChange == 0)continue;
                            int newRow = row + rowChange;
                            int newCol = col + colChange;
                            bool insideGrid = newRow >= 0 && newRow < numRow && newCol >= 0 && newCol < numCol;
                            if (insideGrid && mines[newRow][newCol] == '*')mineCounter++;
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



// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// int main(void){
//     int rows = 0, cols = 0;
//     int fieldNumber = 1;
//     while (cin >> rows >> cols){
//         if (rows == 0 && cols == 0)break;
//         cin.ignore();
//         vector <string> grid(rows);
//         for (int i = 0; i < rows; i++){
//             cin >> grid[i];
//         }
//         if (fieldNumber > 1)cout << endl;
//         cout << "Field #" << fieldNumber++ << ":"<< endl;
//         for (int row = 0; row < rows; row++){
//             for (int col = 0; col < cols; col++){
//                 if (grid[row][col] == '*')cout << "*";
//                 else{
//                      int mineCount = 0;
//                     for (int rowChange = -1; rowChange <= 1; rowChange++){
//                         for (int colChange = -1; colChange <= 1; colChange++){
//                             if (rowChange == 0 && colChange == 0) continue;
//                             int newRow = row + rowChange;
//                             int newCol = col + colChange;
//                             bool insideGrid = newRow >= 0 && newRow < rows && newCol >= 0 && newCol < cols;
//                             if (insideGrid && grid[newRow][newCol] == '*') mineCount++;
//                         }
//                     }
//                     cout << mineCount;
//                 }
//             }
//             cout << endl;
//         }
//     }
//     return 0;
// }