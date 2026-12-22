#include <iostream>
using namespace std;

long long int getPosition(long long int x, long long int y){
    long long int n = x + y;
    return n * (n + 1) / 2 + x;
}

int main(void){
    int index = 1, test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        long long int x1 = 0, x2 = 0, y1 = 0, y2 = 0;
        cin >> x1 >> y1 >> x2 >> y2;
        long long int outOne = getPosition(x1, y1);
        long long int outTwo = getPosition(x2, y2);
        cout << "Case " << index++ << ": " << outTwo - outOne << endl;
    }
    return 0;
}

// #include <iostream>
// using namespace std;

// long long getPosition(long long x, long long y){
//     long long n = x + y;
//     return n * (n + 1) / 2 + x;
// }

// int main(void){
//     int testCases = 0;
//     cin >> testCases;
//     for (int tc = 1; tc <= testCases; tc++){
//         long long x1 = 0, x2 = 0, y1 = 0, y2 = 0;
//         cin >> x1 >> y1 >> x2 >> y2;
//         long long start = getPosition(x1, y1);
//         long long end = getPosition(x2, y2);
//         cout << "Case " << tc << ": " << end - start << endl;
//     }
//     return 0;
// }