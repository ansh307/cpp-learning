// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> arr = {0, 1, 1, 0, 1, 0, 0, 1};
//     int n = arr.size();

//     int count_0 = 0;
//     int count_1 = 0;

//     // Count number of 0s and 1s
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == 0)
//             count_0++;
//         else
//             count_1++;
//     }

//     // Fill the vector with 0s followed by 1s
//     for (int i = 0; i < count_0; i++) {
//         arr[i] = 0;
//     }
//     for (int i = count_0; i < n; i++) {
//         arr[i] = 1;
//     }

//     // Output the result
//     cout << "Segregated array: ";
//     for (int num : arr) {
//         cout << num << " ";
//     }
//     cout << endl;

//     return 0;
// }


#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {0, 1, 1, 0, 1, 0, 0, 1};
    int start = 0;
    int end = arr.size() - 1;

    while (start < end) {
        if (arr[start] == 0) {
            start++;
        } else {
            if (arr[end] == 0) {
                // Swap 1 at start with 0 at end
                swap(arr[start], arr[end]);
                start++;
                end--;
            } else {
                end--;
            }
        }
    }

    cout << "Segregated array: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
