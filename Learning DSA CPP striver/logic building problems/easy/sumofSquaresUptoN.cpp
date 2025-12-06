#include <iostream>

int summation(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
        sum += (i * i);

    return sum;
}

int summation2(int n)
{
    return (n * (n + 1) / 2) * (2 * n + 1) / 3;
}

int sum_of_squares(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n * n + sum_of_squares(n - 1);
    }
}

int main()
{
    int n = 10;
    std::cout << summation(n) << std::endl;
    return 0;
}