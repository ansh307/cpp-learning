#include <iostream>
#define MAX 1000
using namespace std;

class Stack {
    int top;
public:
    int arr[MAX];
    Stack() { top = -1; }
    bool push(int x) {
        if (top >= MAX - 1) return false;
        arr[++top] = x;
        return true;
    }
    int pop() {
        if (top < 0) return -1;
        return arr[top--];
    }
    int peek() {
        if (top < 0) return -1;
        return arr[top];
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    cout << "Top Element: " << s.peek() << endl;
    cout << "Popped: " << s.pop() << endl;
    return 0;
}
