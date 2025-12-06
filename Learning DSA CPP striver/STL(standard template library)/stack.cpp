#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s;

    // Push elements into the stack
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.top() << endl;

    // Pop an element from the stack
    s.pop();
    cout << "After popping, Top element: " << s.top() << endl;

    // Stack size
    cout << "Size of the stack: " << s.size() << endl;

    // Check if stack is empty
    if (s.empty()) {
        cout << "Stack is empty" << endl;
    } else {
        cout << "Stack is not empty" << endl;
    }

    return 0;
}


/*
The stack in C++ is a part of the <stack> header. It is a LIFO (Last In First Out) data structure, meaning the last element inserted is the first one to be removed.

It is widely used in expression evaluation, backtracking algorithms, and implementing function call management.

🔎 Key Features of stack
LIFO Structure: Last element inserted is the first to be removed.

Constant Time Operations:

Push (Insert) → O(1)

Pop (Remove) → O(1)

Top (Access) → O(1)

Sequential Container: Internally implemented using deque (default) or vector.

No Iterators: You cannot traverse a stack using iterators.
*/