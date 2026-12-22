#include <iostream>
#include <map>
using namespace std;

int main(void){
    int test_cases = 0, index = 1;
    bool first = true;
    cin >> test_cases;
    while (test_cases--){
        if (!first)cout << endl;
        first = false;
        int cost = 0;
        map <int, int> costs;
        for (int i = 0; i < 36; i++){
            cin >> cost;
            costs[i] = cost;
        }
        cout << "Case " << index++ << ":" << endl;
        int num_queries = 0;
        cin >> num_queries;
        while (num_queries--){
            int query = 0;
            cin >> query;
            cout << "Cheapest base(s) for number " << query << ":";
            int minimum = 9999999999;
            map <int, int> cheapest_base;
            for (int i = 2; i <= 36; i++){
                int j = query;
                int total = 0;
                if (j == 0)total = costs[0];
                while (j){
                    total += costs[j % i];
                    j /= i;
                }
                cheapest_base[i] = total;
                minimum = min(total, minimum);
            }
            for (int i = 2; i <= 36; i++){
                if (minimum == cheapest_base[i])cout << " " << i;
            }
            cout << endl;
        }
    }
    return 0;
}