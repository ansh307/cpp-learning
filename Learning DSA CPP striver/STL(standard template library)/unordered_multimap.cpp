#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    // Declare an unordered_multimap
    unordered_multimap<string, int> umm;

    // Insert elements using insert()
    umm.insert({"Apple", 100});
    umm.insert({"Banana", 60});
    umm.insert({"Apple", 120}); // Duplicate key
    umm.insert({"Mango", 90});
    umm.insert({"Apple", 110}); // Duplicate key

    // Display all key-value pairs
    cout << "Unordered Multimap Elements:" << endl;
    for (auto &pair : umm) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    // Find all values for a specific key
    cout << "\nValues for key 'Apple':" << endl;
    auto range = umm.equal_range("Apple"); // Get range of elements with key "Apple"
    for (auto it = range.first; it != range.second; it++) {
        cout << it->first << " -> " << it->second << endl;
    }

    // Erase all values for a key
    umm.erase("Apple");
    cout << "\nAfter erasing all Apples:" << endl;
    for (auto &pair : umm) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    // Check size
    cout << "\nSize of the unordered_multimap: " << umm.size() << endl;

    return 0;
}
