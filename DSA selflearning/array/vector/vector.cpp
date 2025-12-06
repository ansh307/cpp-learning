#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // int means integer
    vector<int> v; // Empty vector of integers

    /*
     Initialization Methods
        vector<int> a;               // Empty vector
        vector<int> b(5);            // Vector of size 5 with default value 0
        vector<int> c(5, 100);       // Vector of size 5, all values = 100
        vector<int> d = {1, 2, 3};   // Initializer list
        vector<int> e(b);            // Copy of vector b
    */

    // Adding elements
    v.push_back(10);
    v.push_back(20);

    // Accessing elements
    cout << v[0] << " " << v.at(1) << endl;

    /*
      Iteration
        for (int i = 0; i < v.size(); i++) {
            cout << v[i] << " ";
        }

        for (int x : v) {
            cout << x << " ";
        }

        for (auto it = v.begin(); it != v.end(); ++it) {
            cout << *it << " ";
        }

    */

    // Size
    cout << "Size: " << v.size() << endl;

    int idx = find(v.begin(), v.end(), 20) - v.begin();

    sort(v.begin(), v.end()); // Ascending
    sort(v.rbegin(), v.rend()); // Descending

    int target = 5;

    if (binary_search(v.begin(), v.end(), target)) {
        cout << "Element exists!" << endl;
    } else {
        cout << "Not found!" << endl;
    }


    return 0;
}
