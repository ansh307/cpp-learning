#include <iostream>
using namespace std;

// Parent class
class Animal {
public:
    void eat() {
        cout << "Eating food!" << endl;
    }
};

// Child class inheriting from Animal
class Dog : public Animal {
public:
    void bark() {
        cout << "Barking!" << endl;
    }
};

int main() {
    Dog dog;
    dog.eat();   // Inherited method from Animal
    dog.bark();  // Own method of Dog
    
    return 0;
}
