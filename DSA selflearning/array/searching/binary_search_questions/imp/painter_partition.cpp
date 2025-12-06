#include <iostream>
using namespace std;

int main() {
    int walls[] = {5,10,30,20,15};  // Length of walls
    int n = sizeof(walls) / sizeof(walls[0]);
    int k = 3; // Number of painters

    if(k > n) {
        cout << "Not enough walls for painters" << endl;
        return 0;
    }

    int start = 0, end = 0;
    for (int i = 0; i < n; i++) {
        start = max(start, walls[i]); // At least the largest wall
        end += walls[i];              // At most the sum of all walls
    }

    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        int total = 0;
        int painters = 1;

        for (int i = 0; i < n; i++) {
            total += walls[i];
            if (total > mid) {
                painters++;
                total = walls[i];
            }
        }

        if (painters <= k) {
            ans = mid;        // Try to minimize the max workload
            end = mid - 1;
        } else {
            start = mid + 1;  // Need more painters, increase workload
        }
    }

    cout << "Minimum time to paint all walls: " << ans << endl;
    return 0;
}
