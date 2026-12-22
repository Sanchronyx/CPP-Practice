#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    while (cin >> test_cases){
        while (test_cases--){
            int num_farmers = 0, premium = 0;
            cin >> num_farmers;
            while (num_farmers--){
                int farm_size = 0, num_animals = 0, env_fren = 0;
                cin >> farm_size >> num_animals >> env_fren;
                premium += farm_size * env_fren;
            }
            cout << premium << endl;
        }
    }
    return 0;
}