#include <iostream>
using namespace std;

int main() {
    int piles[] = {3, 6, 7, 11};
    int n = sizeof(piles) / sizeof(piles[0]);
    int h = 8;  // Total hours available

    int start = 1, end = 0;
    for (int i = 0; i < n; i++) {
        end = max(end, piles[i]);  // Koko can't eat faster than the biggest pile
    }

    int ans = -1;

    start/=h;

    while (start <= end) {
        int mid = start + (end - start) / 2;  // Speed to test
        int time = 0;

        for (int i = 0; i < n; i++) {
            time += piles[i] / mid;
            if (piles[i] % mid) time++;  // One extra hour if not divisible
        }

        if (time <= h) {
            ans = mid;
            end = mid - 1;  // Try slower
        } else {
            start = mid + 1;  // Need faster eating speed
        }
    }

    cout << "Minimum eating speed: " << ans << endl;
    return 0;
}
