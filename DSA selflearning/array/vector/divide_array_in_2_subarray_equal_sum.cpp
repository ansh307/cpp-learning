#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {3,4,-2,5,8,20,-10,8};  // Example array
    int n = arr.size();

    int total_sum = 0;
    for (int i = 0; i < n; i++) {
        total_sum += arr[i];
    }

    int prefix_sum = 0;
    bool found = false;

    for (int i = 0; i < n - 1; i++) {  // n-1 because we need to split into two non-empty parts
        prefix_sum += arr[i];
        int suffix_sum = total_sum - prefix_sum;

        if (prefix_sum == suffix_sum) {
            found = true;
            cout << "Array can be divided at index " << i << endl;

            cout << "Left part: ";
            for (int j = 0; j <= i; j++) {
                cout << arr[j] << " ";
            }

            cout << "\nRight part: ";
            for (int j = i + 1; j < n; j++) {
                cout << arr[j] << " ";
            }

            cout << "\nBoth parts have sum = " << prefix_sum << endl;
            break;
        }
    }

    if (!found) {
        cout << "Array cannot be divided into two parts with equal sum.\n";
    }

    return 0;
}
