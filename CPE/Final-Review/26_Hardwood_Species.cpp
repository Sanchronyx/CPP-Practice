#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <map>
using namespace std;

int main(void){
    int num_cases = 0;
    bool first = true;
    cin >> num_cases;
    cin.ignore();
    cin.ignore();
    while (num_cases--){
        int total = 0;
        if (!first) cout << endl;
        first = false;
        map <string, double> trees;
        string tree;
        while (getline(cin, tree)){
            if (tree.empty())break;
            trees[tree]++;
            total++;
        }
        vector <pair <string, double>> output(trees.begin(), trees.end());
        for (auto const &it : output){
            cout << it.first << " " << fixed << setprecision(4) << it.second/total * 100 << endl;
        }
    }
    return 0;
}


// #include <iostream>
// #include <string>
// #include <vector>
// #include <map>
// #include <iomanip>
// using namespace std;

// int main(void){
//     int num_cases = 0;
//     cin >> num_cases;
//     cin.ignore();
//     cin.ignore();
//     while (num_cases--){
//         string tree;
//         map <string, double> trees;
//         double total = 0;
//         while (getline(cin, tree)){
//             if (tree.empty())break;
//             if (trees.find(tree) != trees.end())trees[tree]++;
//             else trees.insert({tree, 1});
//             total++;
//         }
//         vector <pair<string, double>> sorted_trees(trees.begin(), trees.end());
//         for (auto const& it : sorted_trees){
//             cout << it.first << " " << fixed << setprecision(4) << it.second/total * 100 << endl;
//         }
//         if (num_cases > 0) cout << endl;
//     }
//     return 0;
// }
