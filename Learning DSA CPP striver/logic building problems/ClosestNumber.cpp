#include <iostream>
#include <cmath>

int ClosestNumber(int n, int m);
int ClosestNumber2(int n, int m);
int ClosestNumber3(int n, int m);

int main() {
   int n = 13, m = 4;
   std::cout << ClosestNumber(n, m) << std::endl;
}

int ClosestNumber(int n, int m){
    int x = round((double)n/m);
    return x * m;
}

int ClosestNumber2(int n, int m){
    int q = n / m;

    int n1 = m * q;
    int n2 = (n * m > 0) ? m * (q + 1) : m * (q - 1);

    return (abs(n - n1) < abs(n - n2)) ? n1 : n2;
}

/*

Time Complexity: O(1)
Space Complexity: O(1)

*/

int ClosestNumber3(int n, int m){
    int closest = 0;
    int minDifference = INT_MAX;

    // Check numbers around n
    for (int i = n - abs(m); i <= n + abs(m); ++i) {
        if (i % m == 0) {
            int difference = abs(n - i);

            if (difference < minDifference || 
               (difference == minDifference && abs(i) > abs(closest))) {
                closest = i;
                minDifference = difference;
            }
        }
    }
    return closest;
}

/*
Time Complexity – O(m)
Space Complexity – O(1)
*/