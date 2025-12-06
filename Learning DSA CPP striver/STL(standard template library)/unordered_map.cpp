#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    unordered_map<string, int> umap;

    // Insert elements using insert() and []
    umap.insert({"Apple", 5});
    umap["Banana"] = 10;
    umap["Cherry"] = 15;

    // Print key-value pairs
    cout << "Unordered Map Elements: " << endl;
    for (auto &pair : umap) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    // Access elements using []
    cout << "Price of Banana: " << umap["Banana"] << endl;

    // Check if a key exists using find()
    if (umap.find("Apple") != umap.end()) {
        cout << "Apple is available." << endl;
    } else {
        cout << "Apple is not available." << endl;
    }

    // Erase a key-value pair
    umap.erase("Cherry");
    cout << "After erasing Cherry: ";
    for (auto &pair : umap) {
        cout << pair.first << " -> " << pair.second << ", ";
    }
    cout << endl;

    // Check the size of the unordered_map
    cout << "Size of the unordered_map: " << umap.size() << endl;

    return 0;
}

/*
Unordered: Elements are stored in random order (based on hash values).

Key-Value Pairs: Every element has a unique key that maps to a corresponding value.

Fast Operations:

Average Time Complexity for search, insert, and delete operations is O(1).

Worst-case in rare hash collisions is O(n).

Unique Keys: Keys must be unique, but values can be duplicated.
*/