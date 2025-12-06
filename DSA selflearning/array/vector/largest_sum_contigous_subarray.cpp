#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxSum = INT_MIN;

    for (int i = 0; i < n; i++) {
        int prefix = 0;  // Sum of subarray starting at i
        for (int j = i; j < n; j++) {
            prefix += arr[j];
            maxSum = max(maxSum, prefix);
        }
    }

    cout << "Maximum subarray sum: " << maxSum << endl;

    return 0;
}
