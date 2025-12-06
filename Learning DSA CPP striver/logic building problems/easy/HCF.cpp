#include <iostream>
#include <cmath>
#include <algorithm>
int gcd(int a,int b) {
    int result = std::min(a,b);

    while (result > 0) {
        if (a % result == 0 && b % result == 0) {
            break;
        }
        result--;
    }
    return result;
}

int gcd2(int a, int b){
    
    if (a == 0)
        return b;
    if (b == 0)
        return a;

 
    if (a == b)
        return a;


    if (a > b) {
        if (a % b == 0)
            return b;
        return gcd2(a - b, b);
    }
    if (b % a == 0)
        return a;
    return gcd2(a, b - a);
}

int gcd3(int a, int b)
{
    return b == 0 ? a : gcd3(b, a % b);    
}

int main(){
    int a = 98, b = 56;
    std::cout << "GCD of " << a << " and " << b << " is "<< gcd(a, b);

    return 0;
}