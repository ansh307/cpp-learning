#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<int> q;

    // Enqueue (Push) elements
    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front element: " << q.front() << endl;
    cout << "Back element: " << q.back() << endl;

    // Dequeue (Pop) elements
    cout << "Removing element: " << q.front() << endl;
    q.pop();

    cout << "After removing, Front element: " << q.front() << endl;

    // Size of the queue
    cout << "Size of the queue: " << q.size() << endl;

    // Check if queue is empty
    if (q.empty()) {
        cout << "Queue is empty" << endl;
    } else {
        cout << "Queue is not empty" << endl;
    }

    return 0;
}


/*
The queue in C++ is a part of the <queue> header. It is a FIFO (First In First Out) data structure, meaning the element inserted first will be removed first.

It is often used in breadth-first search (BFS) algorithms, scheduling processes, or simulating real-world queues like printer queues, task management, or network requests.

🔎 Key Features of queue
FIFO Structure: First element inserted is the first to be removed.

Constant Time Operations:

Enqueue (push) → O(1)

Dequeue (pop) → O(1)

Accessing Front and Back → O(1)

Sequential Container: Internally implemented using deque (default) or list.

No Iterators: You cannot traverse a queue using iterators.
*/