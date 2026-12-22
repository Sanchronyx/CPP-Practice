#include <iostream>
#include <iomanip>
using namespace std;

int main(void){
    int num_input = 0, index = 0;
    cin >> num_input;
    while (num_input--){
        double celsius = 0, fahrenheit = 0;
        cin >> celsius >> fahrenheit;
        double new_celsius = celsius + (fahrenheit * 5 / 9);
        cout << "Case " << ++index << ": "<< fixed << setprecision(2) << new_celsius << endl;
    }
    return 0;
}