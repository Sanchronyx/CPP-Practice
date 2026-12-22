#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    long long int num_cases = 0, index = 0;
    cin >> num_cases;
    while (num_cases--){
        vector <long long int> triangle;
        long long int num = 0;
        for (int i = 0; i < 3; i++){
            cin >> num;
            triangle.push_back(num);
        }
        sort (triangle.begin(), triangle.end());
        if (triangle[0] + triangle[1] <= triangle[2]) cout << "Case " << ++index << ": Invalid" << endl;
        else if (triangle[0] == triangle[1] && triangle[1] == triangle[2])cout << "Case " << ++index << ": Equilateral" << endl;
        else if (triangle[0] == triangle[1] && triangle[1] != triangle[2] ||
            triangle[0] != triangle[1] && triangle[1] == triangle[2])cout << "Case " << ++index << ": Isosceles" << endl; 
        else cout << "Case " << ++index << ": Scalene" << endl;
    }
    return 0;
}