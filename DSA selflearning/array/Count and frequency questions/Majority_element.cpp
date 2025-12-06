#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int>& arr) {
    int count = 0, candidate = -1;
    int n = arr.size();

    // Phase 1: Find the candidate
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = arr[i];
            count = 1;
        } else if (arr[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Phase 2: Verify the candidate
    count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate)
            count++;
    }

    if (count > n / 2)
        return candidate;

    return -1; // No majority element
}

int main() {
    vector<int> arr = {3, 3, 2, 3, 1, 3, 2, 2, 1, 3, 3}; // Example
    int result = majorityElement(arr);
    if (result != -1)
        cout << "Majority Element: " << result << endl;
    else
        cout << "No Majority Element" << endl;
    return 0;
}
