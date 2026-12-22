#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int test_case = 0;
    cin >> test_case;
    while (test_case--){
        int M = 0, N = 0, Q = 0;
        cin >> M >> N >> Q;
        cin.ignore();
        vector <string> grid;
        string input;
        for (int i = 0; i < M; i++){
            cin >> input;
            grid.push_back(input);
        }
        cout << M << " " << N << " " << Q << endl; 
       
        for (int i = 0; i < Q; i++){
            int r = 0, c = 0;
            cin >> r >> c;
            char target = grid[r][c];

            int radius = 0, answer = 1;
            while (true){
                int nextRadius = radius + 1;
                if (r - nextRadius < 0 || r + nextRadius >= M || c - nextRadius < 0 || c + nextRadius >= N)break;
                bool valid = true;
                for (int i = r - nextRadius; i <= r + nextRadius && valid; i++){
                    for (int j = c - nextRadius; j <= c + nextRadius; j++){
                        if (grid[i][j] != target){
                            valid = false;
                            break;
                        }
                    }
                }
                if (!valid) break;
                radius = nextRadius;
                answer = 2 * radius + 1;
            }
            cout << answer << endl;
        }
    }
    return 0;
}




// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// int main() {
//     int T;
//     cin >> T;

//     while (T--) {
//         int M, N, Q;
//         cin >> M >> N >> Q;

//         vector<string> grid(M);

//         for (int i = 0; i < M; i++) {
//             cin >> grid[i];
//         }
//         cout << M << " " << N << " " << Q << endl;

//         while (Q--) {
//             int r, c;
//             cin >> r >> c;

//             char target = grid[r][c];

//             int radius = 0;
//             int answer = 1;

//             while (true) {
//                 int nextRadius = radius + 1;

//                 if (r - nextRadius < 0 ||  r + nextRadius >= M || c - nextRadius < 0 || c + nextRadius >= N) break;

//                 bool valid = true;

//                 for (int i = r - nextRadius; i <= r + nextRadius && valid;i++) {
//                     for (int j = c - nextRadius; j <= c + nextRadius; j++) {
//                         if (grid[i][j] != target) {
//                             valid = false;
//                             break;
//                         }
//                     }
//                 }

//                 if (!valid)  break;
//                 radius = nextRadius;
//                 answer = 2 * radius + 1;
//             }

//             cout << answer << endl;
//         }
//     }

//     return 0;
// }