#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;

const double EARTH_RADIUS = 6440.0;
const double PI = acos(-1.0);

int main(void){
    double height = 0, angle = 0;
    string unit;
    cout << fixed << setprecision(6);
    while (cin >> height >> angle >> unit){
        if (unit == "min") angle /= 60.0;
        if (angle > 180.0) angle = 360.0 - angle;
        double radians = angle * PI / 180.0;
        double radius = EARTH_RADIUS + height;
        double arcLength = radius * radians;
        double chordLength = 2.0 * radius * sin(radians/2.0);
        cout << arcLength << " " << chordLength << endl;
    }
    return 0;
}
