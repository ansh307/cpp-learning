#include <iostream>
using namespace std;

int main() {
    int arr[6] = {2, 3, 4, 7, 11, 12};
    int n = 6;
    int k = 5;  // We want the 5th missing number

    int start = 0, end = n - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        int missing = arr[mid] - (mid + 1);  // missing numbers till index mid

        if (missing < k) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    // The kth missing number is before position `start`
    int ans = start + k;
    cout << "The " << k << "th positive missing number is: " << ans << endl;

    return 0;
}
  