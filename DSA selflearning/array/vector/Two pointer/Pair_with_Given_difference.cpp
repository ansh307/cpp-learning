#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {5, 20, 3, 2, 50, 80};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 78;

    // Sort the array
    sort(arr, arr + n);

    int start = 0, end = 1;
    bool found = false;

    while (end < n) {
        int diff = arr[end] - arr[start];

        if (start != end && diff == target) {
            found = true;
            break;
        }
        else if (diff < target) {
            end++;
        }
        else {
            start++;
        }
    }

    if (found)
        cout << "Pair found: (" << arr[start] << ", " << arr[end] << ")" << endl;
    else
        cout << "No pair found with the given difference." << endl;

    return 0;
}
