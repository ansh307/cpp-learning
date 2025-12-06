#include <iostream>
using namespace std;

// runtime polymorphism is also callde as methiod overriding 

// Base class
class Animal {
public:
    virtual void sound() {  // Virtual function for polymorphism
        cout << "Some generic animal sound" << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void sound() override {  // Overriding the base class method
        cout << "Bark!" << endl;
    }
};

// Another derived class
class Cat : public Animal {
public:
    void sound() override {  // Overriding the base class method
        cout << "Meow!" << endl;
    }
};

int main() {
    Animal* animal;  // Pointer to base class
    
    Dog dog;
    Cat cat;
    
    animal = &dog;
    animal->sound();  // Calls Dog's version of sound
    
    animal = &cat;
    animal->sound();  // Calls Cat's version of sound
    
    return 0;
}
