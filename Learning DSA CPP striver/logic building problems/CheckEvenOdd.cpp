#include <iostream>

void checkEvenOdd1(int n){
    if(n % 2 == 0){
        std::cout << "Even" << std::endl;
    } else{
        std::cout << "Odd" << std::endl;
    }
}

void checkEvenOdd2(int n){
    if((n & 1) == 0){
        std::cout << "Even" << std::endl;
        } else{
        std::cout << "Odd" << std::endl;
    }
}

void checkEvenOdd3(int n){
    if(n == (n>>1) <<1){
        std::cout << "Even" << std::endl;
    } else{
        std::cout << "Odd" << std::endl;
    }
}

int main(){
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    checkEvenOdd1(n);
    checkEvenOdd2(n);
    checkEvenOdd3(n);
    return 0;
}

/*
for all
    Time Complexity – O(1)
    Space Complexity – O(1)

Approach: Using Bitwise AND Operator
The last bit of all odd numbers is always 1, while for even numbers it’s 0. So, when performing bitwise AND operation with 1, odd numbers give 1, and even numbers give 0.

Approach: Using Bitwise Shift Operators
Right shifting n >> 1 removes the last bit. Shifting back restores it. If the result matches the original number, it’s even.

*/