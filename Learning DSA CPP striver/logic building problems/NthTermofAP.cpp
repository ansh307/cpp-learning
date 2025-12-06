#include <iostream>


int nthTermOfAP(int a1, int a2, int n);
int nthTermOfAP2(int a1, int a2, int n);

int main(){

    int a1 = 2, a2 = 3;
    int n = 4;
    std::cout << nthTermOfAP(a1, a2, n);

    return 0;
}

int nthTermOfAP(int a1, int a2, int n)
{
    int nthTerm = a1, d = a2 - a1;

    for (int i = 1; i < n; i++){
        nthTerm += d;
    }
    return nthTerm;
}

int nthTermOfAP2(int a1, int a2, int n)
{
    // using formula to find the
    // Nth term t(n) = a(1) + (n-1)*d
    return (a1 + (n - 1) * (a2 - a1));
}