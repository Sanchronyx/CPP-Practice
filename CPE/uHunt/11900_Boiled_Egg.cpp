#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num_cases = 0, index = 1;
    cin >> num_cases;
    while (num_cases--){
        int num_eggs = 0, eggs_per_bowl = 0, egg_grams = 0;
        cin >> num_eggs >> eggs_per_bowl >> egg_grams;
        vector <int> eggs(num_eggs, 0);
        for (int i = 0; i < num_eggs; i++){
            cin >> eggs[i];
        }
        sort(eggs.begin(), eggs.end());
        int count = 0, weight = 0, limit = min(num_eggs, eggs_per_bowl);
        for (int i = 0; i < limit; i++){
            if (weight + eggs[i] <= egg_grams){
                weight += eggs[i];
                count++;
            }
            else break;
        }
        cout << "Case " << index++ << ": " << count << endl;
    }
    return 0;   
}