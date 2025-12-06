#include <iostream>
using namespace std;

class Calculator {
public:
    // Method to add two integers
    int add(int a, int b) {
        return a + b;
    }

    // Method to add three integers
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Method to add two floating-point numbers
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "Sum of 2 and 3: " << calc.add(2, 3) << endl;  // Calls add(int, int)
    cout << "Sum of 1, 2, and 3: " << calc.add(1, 2, 3) << endl;  // Calls add(int, int, int)
    cout << "Sum of 2.5 and 3.5: " << calc.add(2.5, 3.5) << endl;  // Calls add(double, double)

    return 0;
}
