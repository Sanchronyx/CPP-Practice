#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    while (cin >> test_cases && test_cases != 0){
        int N = 0, M = 0;
        cin >> N >> M;
        int x = 0, y = 0;
        while (test_cases--){
            cin >> x >> y;
            if (x == N || y == M)cout << "divisa" << endl;
            if (x > N && y > M)cout << "NE" << endl;
            else if (x > N && y < M)cout << "SE" << endl;
            else if (x < N && y > M)cout << "NO" << endl;
            else if (x < N && y < M)cout << "SO" << endl;
        }
    }
    return 0;
}