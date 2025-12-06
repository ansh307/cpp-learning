#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int stalls[] = {1, 2, 8, 4, 9};
    int n = sizeof(stalls) / sizeof(stalls[0]);
    int k = 3; // Number of cows

    sort(stalls, stalls + n); // Sort stall positions

    int start = 1; // Minimum possible distance
    int end = stalls[n - 1] - stalls[0]; // Max possible distance
    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        // Try to place cows with at least 'mid' distance
        int count = 1; // First cow in first stall
        int pos = stalls[0];

        for (int i = 1; i < n; i++) {
            if (pos + mid <= stalls[i]) {
                count++;
                pos = stalls[i];
            }
        }

        if (count >= k) {
            ans = mid;        // Try for bigger minimum distance
            start = mid + 1;
        } else {
            end = mid - 1;    // Try for smaller distance
        }
    }

    cout << "Maximum minimum distance between cows: " << ans << endl;
    return 0;
}
