#include <iostream>
using namespace std;

int main(void){
    long long int numOne = 0, numTwo = 0;
    int num_lines = 0;
    cin >> num_lines;
    while(num_lines--){
        cin >> numOne >> numTwo;
        cout << "printf(\"%lld / %lld = %lld + %lld\\n\", " << numOne << ", " << numTwo << ", " << numOne/numTwo << ", "<< numOne%numTwo << ");" << endl;
    }
    return 0;
}