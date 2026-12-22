#include <iostream>
using namespace std;

int main(void){
    int current_channel = 0, target_channel = 0;
    while (cin >> current_channel >> target_channel && current_channel != -1 && target_channel != -1){
        int num_zaps = abs(current_channel - target_channel);
        int edge_case = (100 - max(current_channel, target_channel) + min(current_channel, target_channel));
        if (num_zaps < edge_case) cout << num_zaps << endl;
        else cout << edge_case << endl;
    }
    return 0;
}