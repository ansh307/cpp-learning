#include <iostream>
using namespace std;

int main() {
    int arr[] = {9,5,8,12,2,3,7,4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxDiff = 0;
    int maxSoFar = arr[n - 1];  // Initialize with the last element

    // Traverse from second last to first
    for (int i = n - 2; i >= 0; i--) {
        maxDiff = max(maxDiff, maxSoFar - arr[i]);
        maxSoFar = max(maxSoFar, arr[i]); // Update max from right
    }

    cout << "Maximum difference: " << maxDiff << endl;

    return 0;
} 
