#include <iostream>
#include <string>
#include <vector> // for vector
using namespace std;

void Factorial(int N) {
    vector<int> ans(1, 1);  // result starts with 1

    while (N > 1) {
        int carry = 0;
        int size = ans.size();

        for (int i = 0; i < size; i++) {
            int res = ans[i] * N + carry;
            ans[i] = res % 10;
            carry = res / 10;
        }

        while (carry) {
            ans.push_back(carry % 10);
            carry /= 10;
        }

        N--;
    }

    // printing result in reverse order
    for (int i = ans.size() - 1; i >= 0; i--) {
        cout << ans[i];
    }
    cout << endl;
}
int main(){

    int num = 8;

    Factorial(num); // call the function to calculate factorial

    return 0;
}