#include <iostream>
#include <queue>

using namespace std;

int main() {
    // Max-Heap (default)
    priority_queue<int> pq;

    // Insert elements
    pq.push(10);
    pq.push(40);
    pq.push(20);
    pq.push(30);

    cout << "Top element (Max-Heap): " << pq.top() << endl;

    // Remove elements
    pq.pop();
    cout << "After popping, top element: " << pq.top() << endl;

    cout << "Priority Queue Size: " << pq.size() << endl;

    return 0;
}


/*
The priority_queue in C++ is a part of the <queue> header. It is a container adapter that provides constant-time access to the largest (or smallest) element, with logarithmic time complexity for insertion and deletion. It works like a max-heap or min-heap.

🔎 Key Features of priority_queue
Heap-Based Structure: By default, it is implemented as a max-heap (largest element is on top).

Efficient Access:

Access Maximum (or Minimum) → O(1)

Insertion and Deletion → O(log n)

No Direct Traversal: Unlike vectors or deques, it has no iterators for direct access.

*/