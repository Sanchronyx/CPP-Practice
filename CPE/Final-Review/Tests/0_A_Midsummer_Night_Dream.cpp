#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num_numbers = 0;
    while (cin >> num_numbers){
        vector <int> dream(num_numbers, 0);
        for (int i = 0; i < num_numbers; i++){
            cin >> dream[i];
        }
        sort (dream.begin(), dream.end());
        int mid1 = dream[num_numbers/2];
        int mid2 = dream[(num_numbers-1)/2];
        int count = 0;
        for (int i = 0; i < num_numbers; i++){
            if (mid1 == dream[i] || mid2 == dream[i])count++;
        }
        cout << mid2 << " " << count << " " << mid1-mid2+1 << endl;
    }
    return 0;
}