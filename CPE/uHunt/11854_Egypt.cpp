#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int a = 0, b = 0, c = 0;
    while (cin >> a >> b >> c && a != 0 && b != 0 && c != 0){
        vector <int> triangle;
        triangle.push_back(a);
        triangle.push_back(b);
        triangle.push_back(c);
        sort (triangle.begin(), triangle.end());
        if (triangle[0] * triangle[0] + triangle[1] * triangle[1] == triangle[2] * triangle[2])cout << "right" << endl;
        else cout << "wrong" << endl;
    }
    return 0;
}