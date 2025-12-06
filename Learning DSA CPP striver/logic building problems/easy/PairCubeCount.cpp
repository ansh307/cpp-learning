#include <iostream>
#include <cmath>

/*
    Input: n = 9
    Output: 2
    Explanation: 1^3 + 2^3 = 9 and 2^3 + 1^3 = 9


    Input: n = 28
    Output: 2
    Explanation: 1^3 + 3^3 = 28 and 3^3 + 1^3 = 28
*/

/*
    O(n^2) time and O(1) space
*/
int countPairs(int n){
    int count = 0;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if(i*i*i + j*j*j == n){
                count++;
            }
        }
    }
    return count;
}

/*
    O(n1/3) time and O(1) space
*/
int countPairs2(int n){
    int count = 0;
    for (int i = 0; i < cbrt(n); i++){
        int cb = i*i*i;
        int diff  = n - cb;
        int cbrtDiff = cbrt(diff);
        if(cbrtDiff * cbrtDiff * cbrtDiff == diff){
            count++;
        }
    }
    return count;
}

int main() {
    int n = 9;
    std::cout << countPairs(n) << std::endl;
    return 0;
}