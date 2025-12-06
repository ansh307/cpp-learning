#include <iostream>

void printMultiplicationTable1(int n);
void printMultiplicationTable2(int n , int i =1);

int main() {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    printMultiplicationTable1(n);
    return 0;
}

void printMultiplicationTable1(int n) {
    for (int i = 1; i <= 10; i++) {
        std::cout << n << " * " << i << " = " << n * i << std::endl;
    }
}

void printMultiplicationTable2(int n, int i) {
    if (i > 10) return;
    std::cout << n << " * " << i << " = " << n * i << std::endl;
    printMultiplicationTable2(n, i + 1);
}

/*

Time Complexity – O(1)
Space Complexity – O(1)

*/