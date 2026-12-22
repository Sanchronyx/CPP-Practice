#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int N = 0, K = 0, P = 0;
        cin >> N >> K >> P;
        vector <int> arr;
        for (int i = 1; i <= N; i++){
            arr.push_back(i);
        }
        for (; K < P; K++){
            if (K > N)K = N % P;
        }

    }
    return 0;
}