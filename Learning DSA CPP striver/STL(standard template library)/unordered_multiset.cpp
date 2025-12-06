#include <iostream>
#include <unordered_set>

using namespace std;

int main() {
    unordered_multiset<int> ums;

    // Insert elements (duplicates allowed)
    ums.insert(10);
    ums.insert(20);
    ums.insert(10);
    ums.insert(30);

    cout << "Elements in unordered_multiset: ";
    for (auto it : ums) {
        cout << it << " ";
    }
    cout << endl;

    // Count occurrences of an element
    cout << "Count of 10: " << ums.count(10) << endl;

    // Erase one occurrence of 10
    ums.erase(ums.find(10)); // Only one occurrence will be erased
    cout << "After erasing one 10, count: " << ums.count(10) << endl;

    // Erase all occurrences of 10
    ums.erase(10);
    cout << "After erasing all 10s, count: " << ums.count(10) << endl;

    return 0;
}
