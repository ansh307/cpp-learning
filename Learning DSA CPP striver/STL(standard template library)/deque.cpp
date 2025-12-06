#include <iostream>
#include <deque>

using namespace std;

int main() {
    deque<int> dq;

    // Inserting elements at the back
    dq.push_back(10);
    dq.push_back(20);

    // Inserting elements at the front
    dq.push_front(5);
    dq.push_front(1);

    cout << "Deque elements: ";
    for (int i : dq) {
        cout << i << " ";
    }
    cout << endl;

    // Access elements
    cout << "Front element: " << dq.front() << endl;
    cout << "Back element: " << dq.back() << endl;

    // Remove elements
    dq.pop_front();
    dq.pop_back();
    cout << "After popping front and back: ";
    for (int i : dq) {
        cout << i << " ";
    }
    cout << endl;

    // Size of deque
    cout << "Size of deque: " << dq.size() << endl;

    return 0;
}


/*
The deque (Double-Ended Queue) in C++ is a part of the <deque> header. It is a dynamic container that allows insertion and deletion from both ends — front and back.

It is commonly used when both ends of the data need to be frequently accessed or modified.

🔎 Key Features of deque
Resizable Container: Similar to a vector, but with efficient operations at both ends.

Fast Insertion and Deletion:

Front and Back → O(1)

Middle → O(n)

Random Access: Access elements using an index in O(1).

Dynamic Memory Management: It grows dynamically, unlike arrays.

*/