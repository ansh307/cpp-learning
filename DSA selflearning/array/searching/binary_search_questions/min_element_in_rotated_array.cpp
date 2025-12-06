#include <iostream>
using namespace std;

int main() {
    int arr[] = {8, 10, 15, 1, 2, 3, 5};  // Rotated sorted array
    int n = sizeof(arr) / sizeof(arr[0]);

    int start = 0;
    int end = n - 1;
    int ans = arr[0];  // Assume first is min, we'll update if we find smaller

    while (start <= end) {
        int mid = start + (end - start) / 2;

        // If this part is sorted
        if (arr[mid] >= arr[0]) {
            // Min must be in the right half
            start = mid + 1;
        } else {
            // arr[mid] < arr[0], means mid is in the right rotated part
            ans = arr[mid];         // Potential answer
            end = mid - 1;          // Look for smaller element on the left
        }
    }

    cout << "Minimum element is: " << ans << endl;

    return 0;
}
