#include <iostream>
using namespace std;

int main(void){
    int testCases = 0;
    cin >> testCases;

    for (int caseNum = 1; caseNum <= testCases; caseNum++){
        int wall = 0;
        cin >> wall;
        int high = 0, low = 0;
        int former = 0;
        cin >> former;

        for (int i = 1; i < wall; i++){
            int latter = 0;
            cin >> latter;
            if (latter > former) high++;
            else if (latter < former) low++;
            former = latter;
        }

        cout << "Case " << caseNum << ": " << high << " " << low << endl;
    }

    return 0;
}
