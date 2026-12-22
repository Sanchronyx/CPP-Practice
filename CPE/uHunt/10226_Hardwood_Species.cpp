#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    cin.ignore();
    cin.ignore();
    while (test_cases--){
        map <string, double> forest;
        double total = 0;
        string tree;
        while (getline(cin, tree)){
            if (tree.empty())break;
            total++;
            if (forest.find(tree) == forest.end())forest.insert({tree, 1});
            else forest[tree]++;
        }
        vector <pair<string, double>> sorted_forest(forest.begin(), forest.end());
        for (auto const& it : sorted_forest){
            cout << it.first << " " << fixed << setprecision(4) << it.second/total * 100 << endl;
        }
        if (test_cases > 0) cout << endl;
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



// // #include <iostream>
// // #include <map>
// // #include <string>
// // #include <vector>
// // #include <iomanip>
// // using namespace std;

// // int main(void){
// //     int test_cases = 0;
// //     cin >> test_cases;
// //     cin.ignore();
// //     cin.ignore();
// //     while (test_cases--){
// //         string tree;
// //         map <string, double> forest;
// //         double count = 0;
// //         while (getline(cin, tree)){
// //             if (tree.empty())break;
// //             if (forest.find(tree) != forest.end())forest[tree]++;
// //             else forest.insert({tree, 1});
// //             count++;
// //         }
// //         vector <pair<string, double>> result(forest.begin(), forest.end());
// //         for (auto const& it : result){
// //             cout << it.first << " " << fixed << setprecision(4) << it.second/count*100 << endl;
// //         }
// //         if (test_cases > 0)cout << endl;
// //     }
// //     return 0;
// // }