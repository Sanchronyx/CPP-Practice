#include <iostream>
using namespace std;

int main(void){
    int T = 0, index = 1;
    cin >> T;
    while (T--){
        int a = 0, b = 0, sum = 0;
        cin >> a >> b;
        int aa = min(a, b);
        int bb = max(a, b);
        for (; aa <= bb; aa++){
            if (aa % 2 == 1)sum += aa;
        }
        cout << "Case " << index++ << ": " << sum << endl;
    }
    return 0;
}