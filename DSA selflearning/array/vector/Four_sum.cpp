#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1,5,1,0,6,0};
    int target = 7;
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n); // Step 1: Sort the array

    for (int i = 0; i < n - 3; i++) {
        for (int j = i + 1; j < n - 2; j++) {
            int newTarget = target - arr[i] - arr[j];
            int left = j + 1;
            int right = n - 1;

            while (left < right) {
                int sum = arr[left] + arr[right];
                if (sum == newTarget) {
                    cout << "Quadruplet: " << arr[i] << ", " << arr[j] << ", " << arr[left] << ", " << arr[right] << endl;
                    return 0; // You can remove this return if you want to print all quadruplets
                } else if (sum < newTarget) {
                    left++;
                } else {
                    right--;
                }
            }
        }
    }

    cout << "No quadruplet found with the given sum." << endl;
    return 0;
}
