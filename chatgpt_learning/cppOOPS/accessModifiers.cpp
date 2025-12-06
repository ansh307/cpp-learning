#include <iostream>
using namespace std;

// What is the role of access modifiers (public, private, protected) in OOP

// public

class MyClass
{
public:
    int x; // Public member, accessible anywhere
    void display()
    {
        cout << "Value of x: " << x << endl;
    }
};

// Private

class MyClass
{
private:
    int x; // Private member, not accessible from outside the class
public:
    void setX(int value)
    { // Setter method to safely modify x
        x = value;
    }
    int getX()
    { // Getter method to safely access x
        return x;
    }
};

// protected

class Base {
    protected:
        int x;  // Protected member, accessible by derived classes
    public:
        void setX(int value) {
            x = value;
        }
    };
    
    class Derived : public Base {
    public:
        void display() {
            cout << "Value of x from derived class: " << x << endl;  // Accessible
        }
    };
    
