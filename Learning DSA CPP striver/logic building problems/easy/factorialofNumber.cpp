#include <iostream>

int factorial(int x) { 
    if (x < 0) {
        std::cout << "Factorial is not defined for negative numbers." << std::endl;
        return -1;
    }
   long long result = 1;
   while (x>0){
        result *= x;
        x--;
   } 
   return result;

}

int factorial2(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
   int n = 0;
   std::cout << "Factorial of " << n << " is " << factorial(n) << std::endl;
   return 0;
}