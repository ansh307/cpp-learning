#include <iostream>
using namespace std;

class Animal {
public:
    virtual string sound() = 0;  // Pure virtual function

    void eat() {
        cout << "Eating food!" << endl;  // Regular method with implementation
    }
};

class Dog : public Animal {
public:
    string sound() override {
        return "Bark!";
    }
};

int main() {
    Dog dog;
    
    dog.eat();  // "Eating food!"
    cout << dog.sound() << endl;  // "Bark!"
    
    return 0;
}
