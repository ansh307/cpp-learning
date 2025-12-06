#include <iostream>
#include <vector>
using namespace std;

void findMissingAndRepeating(vector<int>& arr) {
    int N = arr.size();
    vector<int> count(N, 0);  // size N, not N+1

    for (int i = 0; i < N; i++) {
        count[arr[i] - 1]++;  // shift value to 0-based index
    }

    int missing = -1, repeating = -1;

    for (int i = 0; i < N; i++) {
        if (count[i] == 0)
            missing = i + 1;      // shift back to 1-based value
        else if (count[i] == 2)
            repeating = i + 1;
    }

    cout << "Repeating: " << repeating << "\n";
    cout << "Missing: " << missing << "\n";
}


// *************************************************************
// Optimized version using O(1) space and O(N) time complexity
// *************************************************************

void findMissingAndRepeating_2(vector<int>& arr) {
    int N = arr.size();

    // Step 1: Decrease all elements by 1 to make them 0-based
    for (int i = 0; i < N; i++) {
        arr[i]--;
    }

    // Step 2: Use the elements to mark frequency
    for (int i = 0; i < N; i++) {
        arr[arr[i] % N] += N;
    }

    int missing = -1, repeating = -1;

    // Step 3: Detect missing and repeating
    for (int i = 0; i < N; i++) {
        int freq = arr[i] / N;
        if (freq == 0)
            missing = i + 1;
        else if (freq == 2)
            repeating = i + 1;
    }

    cout << "Repeating: " << repeating << "\n";
    cout << "Missing: " << missing << "\n";
}


int main() {
    vector<int> arr = {3, 1, 3, 4, 2}; // Example input
    findMissingAndRepeating_2(arr);
    return 0;
}


