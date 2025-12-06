#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 4, 45, 6, 10, 8};
    int X = 22;
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n); // Step 1: Sort the array

    for (int i = 0; i < n - 2; i++) {
        int ans = X - arr[i]; // Target sum for the two-pointer part
        int start = i + 1, end = n - 1;

        while (start < end) {
            if (arr[start] + arr[end] == ans) {
                cout << "Triplet: " << arr[i] << ", " << arr[start] << ", " << arr[end] << endl;
                return 0; // Stop after finding one triplet
            } else if (arr[start] + arr[end] > ans) {
                end--;
            } else {
                start++;
            }
        }
    }

    cout << "No triplet found with the given sum." << endl;
    return 0;
}
