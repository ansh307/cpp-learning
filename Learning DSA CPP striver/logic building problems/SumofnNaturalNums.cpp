#include <iostream>

int findSum1(int n);
int findSum2(int n , int sum = 0);
int findSum3(int n );

int main(){
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    std::cout << findSum1(n) << std::endl;
    std::cout << findSum2(n) << std::endl;
    std::cout << findSum3(n) << std::endl;
    return 0;
}

int findSum1(int n){
    int sum = 0;
    for (int x = 1; x <= n; x++)
        sum += x;
    return sum;
}

int findSum2(int n , int sum){
    if (n == 0) return sum;
    sum += n;
    return findSum2(n - 1, sum);
}



int findSum3(int n ){
    return n * (n + 1) / 2;
}

/*

findSum1 and findSum2
Time Complexity – O(n)
Space Complexity – O(1)

findsum3
Time Complexity – O(1)
Space Complexity – O(1)
*/