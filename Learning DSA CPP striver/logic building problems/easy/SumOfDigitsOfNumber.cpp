#include <iostream>
#include <string>
int SumOfDigits(int n);
int SumOfDigits2(int n, int sum = 0);

int SumOfDigits3(int n);

int main(){

    int n1 = 687;
    int n2 = 12;
    int n3 = -543;

    std::cout << "Sum of digits of " << n1 << " = " << SumOfDigits(n1) << std::endl;
    std::cout << "Sum of digits of " << n2 << " = " << SumOfDigits2(n2) << std::endl;
    std::cout << "Sum of digits of " << n3 << " = " << SumOfDigits3(n3) << std::endl;

    return 0;
}

int SumOfDigits(int n){
    int sum = 0;
    while(n > 0){
        int remainder = n % 10;
        sum += remainder;
        n /= 10;
    }
    return sum;
}

int SumOfDigits2(int n, int sum){
    if(n == 0){
        return sum;
    }
    int remainder = n % 10;
    sum += remainder;
    return SumOfDigits2(n / 10, sum);
}

int SumOfDigits3(int n) {
    std::string numStr = std::to_string(abs(n)); // Convert number to string (abs to handle negative numbers)
    int sum = 0;

    for (char ch : numStr) {
        sum += ch - '0'; // Convert char to int and add to sum
    }

    return sum;
}