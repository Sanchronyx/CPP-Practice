#include <iostream>
using namespace std;

int main(void){
    int n = 0;
    cin >> n;
    while (n--){
        int s = 0, d = 0;
        cin >> s >> d;
        int x = 0, y = 0;
        x = abs(s + d) / 2;
        y = abs(s - d) / 2;
        if (s < d)cout << "impossible" << endl;
        else if ((s+d) % 2 != 0 || (s-d) % 2 != 0)cout << "impossible" << endl;
        else cout << x << " " << y << endl;
    }
    return 0;
}