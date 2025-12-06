#include <iostream>

void swapTwoNumbers(int* a, int* b);

int main(){
    int num1 = 5, num2 = 10;
    std::cout << "Before swapping: num1 = " << num1 << ", num2 = " << num2 << std::endl;
    swapTwoNumbers(&num1, &num2);

    // Builtin function
    std::swap(num1, num2);
    std::cout << "After swapping: num1 = " << num1 << ", num2 = " << num2 << std::endl;
    return 0;
}

void swapTwoNumbers(int* a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    std::cout << "After swapping: a = " << *a << ", b = " << *b << std::endl;
}

/*
Time Complexity: O(1)
Auxiliary Space: O(1)
*/