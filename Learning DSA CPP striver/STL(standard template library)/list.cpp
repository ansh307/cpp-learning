#include <iostream>
#include <list>

using namespace std;

int main() {
    // Initialize list with values
    list<int> myList = {10, 20, 30, 40};

    // Display elements
    cout << "List elements: ";
    for (int num : myList) {
        cout << num << " ";
    }
    cout << endl;

    // Add elements
    myList.push_back(50);  // Add 50 at the end
    myList.push_front(5);  // Add 5 at the front

    // Remove elements
    myList.pop_back();     // Remove last element (50)
    myList.pop_front();    // Remove first element (5)

    // Display list after modifications
    cout << "After modifications: ";
    for (int num : myList) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}

/*
The list in C++ is a part of the <list> header. It is a sequence container that implements a doubly linked list. Unlike arrays or vectors, lists allow efficient insertion and deletion from both ends as well as from the middle.

🔎 Key Features of list
Doubly Linked List: Each element (node) has pointers to both its previous and next elements.

Dynamic Size: Automatically grows or shrinks as needed.

Efficient Insertion and Deletion:

O(1) for insertions and deletions using iterators.

Bidirectional Traversal: Supports forward and backward traversal using iterators.

No Random Access: Unlike vectors, accessing elements via index is not possible (No [] operator).
*/