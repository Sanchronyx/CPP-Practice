#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    int num_people = 0, budget = 0, num_hotels = 0,  num_weeks = 0;
    while (cin >> num_people >> budget >> num_hotels >> num_weeks){
        bool within_budget = false;
        int price = 0, cheapest_price = 999999;
        for (int i = 0; i < num_hotels; i++){
            bool hotel_found = false;
            cin >> price;
            vector <int> store_beds(num_weeks, 0);
            for (int j = 0; j < num_weeks; j++){
                cin >> store_beds[j];
            }
            for (int j = 0; j < num_weeks; j++){
                if (store_beds[j] >= num_people){
                    hotel_found = true;
                    break; 
                } 
            }
            if (hotel_found && price < cheapest_price) cheapest_price = price;
        }
        int total_price = cheapest_price * num_people;
        if (total_price <= budget) within_budget = true;
        if (within_budget)cout << total_price << endl;
        else cout << "stay home" << endl; 
    }
    return 0;
}