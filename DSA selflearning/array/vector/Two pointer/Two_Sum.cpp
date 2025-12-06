// // 1. Brute Force (O(n²))

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {2, 7, 11, 15};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int target = 9;

//     bool found = false;

//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (arr[i] + arr[j] == target) {
//                 found = true;
//                 break;
//             }
//         }
//         if (found) break;
//     }

//     cout << (found ? "Found" : "Not Found") << endl;
//     return 0;
// }

// // 2. Binary Search (O(n log n)) 

// #include <iostream>
// #include <algorithm>
// using namespace std;

// int main() {
//     int arr[] = {2, 7, 11, 15};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int target = 9;

//     sort(arr, arr + n);  // Important for binary search
//     bool found = false;

//     for (int i = 0; i < n; i++) {
//         int left = i + 1;
//         int right = n - 1;
//         int toFind = target - arr[i];

//         while (left <= right) {
//             int mid = left + (right - left) / 2;
//             if (arr[mid] == toFind) {
//                 found = true;
//                 break;
//             } else if (arr[mid] < toFind) {
//                 left = mid + 1;
//             } else {
//                 right = mid - 1;
//             }
//         }

//         if (found) break;
//     }

//     cout << (found ? "Found" : "Not Found") << endl;
//     return 0;
// }


// 3. Two Pointer (O(n))

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {2, 7, 11, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 9;

    sort(arr, arr + n);  // Ensure array is sorted

    int start = 0, end = n - 1;
    bool found = false;

    while (start < end) {
        int sum = arr[start] + arr[end];
        if (sum == target) {
            found = true;
            break;
        } else if (sum < target) {
            start++;
        } else {
            end--;
        }
    }

    cout << (found ? "Found" : "Not Found") << endl;
    return 0;
}
