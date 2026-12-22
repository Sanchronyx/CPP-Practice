#include <iostream>
using namespace std;

int main(void){
    int s = 0, total = 0, pages = 0;
    while (cin >> s){
        if (s == 0)break;
        while (total <= s)total += ++pages;
        cout << total - s << " " << pages << endl;
    }
    return 0;
}