#include <iostream>
using namespace std;

int main(void){
    int cola{0};
    while (cin >> cola){
        int count = cola + cola / 2;   
        cout << count << endl;
    }
    return 0;
}