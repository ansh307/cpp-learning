#include <iostream>
#include <set>

using namespace std;

int main() {
    multiset<int> ms;

    // Insert elements (duplicates allowed)
    ms.insert(30);
    ms.insert(10);
    ms.insert(20);
    ms.insert(10);
    ms.insert(40);

    cout << "Elements in the multiset: ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // Count occurrences of an element
    cout << "Count of 10: " << ms.count(10) << endl;

    // Find a specific element
    auto it = ms.find(20);
    if (it != ms.end()) {
        cout << "Element 20 found!" << endl;
    } else {
        cout << "Element 20 not found!" << endl;
    }

    // Erase one occurrence of 10
    ms.erase(ms.find(10)); // Only one occurrence will be erased
    cout << "After erasing one 10: ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // Erase all occurrences of 10
    ms.erase(10);
    cout << "After erasing all 10s: ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    return 0;
}
