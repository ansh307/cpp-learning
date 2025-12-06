#include <iostream>
using namespace std;

int main() {
    int height[] = {4, 2, 0, 3, 2, 5};
    int n = sizeof(height) / sizeof(height[0]);

    int leftMax[6], rightMax[6];

    // Fill leftMax array
    leftMax[0] = 0;
    for (int i = 1; i < n; i++) {
        leftMax[i] = max(leftMax[i - 1], height[i - 1]);
    }

    // Fill rightMax array
    rightMax[n - 1] = 0;
    for (int i = n - 2; i >= 0; i--) {
        rightMax[i] = max(rightMax[i + 1], height[i + 1]);
    }

    // Calculate trapped water
    int water = 0;
    for (int i = 0; i < n; i++) {
        int minheight = min(leftMax[i], rightMax[i]);
        if(minheight - height[i] > 0) {
            water += minheight - height[i]; // Water trapped at index i
        }
    }

    cout << "Total water trapped: " << water << endl;
    return 0;
}
