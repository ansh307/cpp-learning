#include <iostream>
#include <cmath>

bool checkPower(int x , int y ){
    if (y == 1) return true; 
    if (x <= 1) return (y == 1);

    long long result = 1; // Use long long to avoid overflow
    while (result <= y) {
        if (result == y) {
            return true; // Found a match
        }
        if (result > y / x) break; // Prevent overflow
        result *= x;
    }
    return false;
}

/*
Time complexity: O(Logxy)
Auxiliary space: O(1)
*/

bool checkPower2(int x, int y) {
    if (y == 1) return true;
    if (x <= 1) return (y == 1);

    double logResult = log(y) / log(x);
    return std::floor(logResult) == logResult; // Check if n is an integer
}

/*
Time complexity: O(1)
Auxiliary space: O(1)
*/



int main() {
    int x = 10, y = 1000;
    std::cout << std::boolalpha << checkPower(x, y) << std::endl;
    return 0;
}