#include <iostream>
#include <map>

using namespace std;

int main() {
    // Declare a multimap
    multimap<int, string> mm;

    // Insert elements
    mm.insert({1, "Apple"});
    mm.insert({2, "Banana"});
    mm.insert({1, "Apricot"});
    mm.insert({3, "Cherry"});
    mm.insert({2, "Blueberry"});

    cout << "Elements in multimap: " << endl;
    for (auto& pair : mm) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    return 0;
}


/*
The multimap in C++ is a part of the <map> header. It is an associative container that stores elements in a key-value pair, where keys are not unique.
Unlike a regular map, a multimap allows multiple elements with the same key.

🔎 Key Features of multimap
Key-Value Pairs: Each element is stored as a pair, with a key and an associated value.

Duplicate Keys: Multiple values can be associated with the same key.

Sorted Order: All elements are stored in ascending order of keys.

Logarithmic Complexity:

Insertion, Deletion, and Search → O(log n)

No Direct Access via Index: Unlike vectors or arrays, access is done using keys.
*/