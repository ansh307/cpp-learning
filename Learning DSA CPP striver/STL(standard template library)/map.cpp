#include <iostream>
#include <map>

using namespace std;

int main() {
    map<string, int> fruitPrices;

    // Inserting elements using [] operator
    fruitPrices["Apple"] = 120;
    fruitPrices["Banana"] = 60;
    fruitPrices["Cherry"] = 150;

    // Inserting using insert() method
    fruitPrices.insert({"Mango", 100});
    fruitPrices.insert(make_pair("Orange", 80));

    // Printing the map (Sorted by keys)
    cout << "Fruit Prices (Sorted by keys):" << endl;
    for (auto &pair : fruitPrices) {
        cout << pair.first << " -> " << pair.second << " Rs" << endl;
    }

    // Accessing values using keys
    cout << "Price of Mango: " << fruitPrices["Mango"] << " Rs" << endl;

    // Checking if a key exists using find()
    if (fruitPrices.find("Apple") != fruitPrices.end()) {
        cout << "Apple is available." << endl;
    } else {
        cout << "Apple is not available." << endl;
    }

    // Erasing a key-value pair
    fruitPrices.erase("Cherry");
    cout << "After removing Cherry:" << endl;
    for (auto &pair : fruitPrices) {
        cout << pair.first << " -> " << pair.second << " Rs" << endl;
    }

    // Size of map
    cout << "Total number of fruits: " << fruitPrices.size() << endl;

    return 0;
}
/*
The map in C++ is a part of the <map> header. It is an associative container that stores elements in the form of key-value pairs in a sorted manner using a Red-Black Tree (a self-balancing binary search tree).

🔎 Key Features of map
Sorted: Elements are stored in ascending order based on the keys.

Unique Keys: Each key must be unique.

Key-Value Pairs: Each key is associated with a specific value.

Logarithmic Time Complexity:

Search, insert, and delete operations take O(log n) time.

No Direct Indexing: Keys are used to access values, not indexes.
*/