#include <iostream>
using namespace std;

class Animal {
public:
    virtual string sound() = 0;  // Pure virtual function (no implementation)
};

class Dog : public Animal {
public:
    string sound() override {
        return "Bark!";
    }
};

class Cat : public Animal {
public:
    string sound() override {
        return "Meow!";
    }
};

int main() {
    Dog dog;
    Cat cat;
    
    cout << dog.sound() << endl;  // "Bark!"
    cout << cat.sound() << endl;  // "Meow!"
    
    return 0;
}
