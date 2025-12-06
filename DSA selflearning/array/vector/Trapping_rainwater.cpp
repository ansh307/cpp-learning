#include <iostream>
using namespace std;

int main() {
    int height[] = {4,2,0,5,2,6,2,3};
    int n = sizeof(height) / sizeof(height[0]);

    int leftMax[8], rightMax[8];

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

// ***************************************************
//               more optimized way =>>
// ***************************************************

#include <iostream>
using namespace std;

int main() {
    int height[] = {4, 2, 0, 3, 2, 5};
    int n = sizeof(height) / sizeof(height[0]);

    int maxLeft = 0, maxRight = 0, water = 0;
    int maxHeight = height[0], index = 0;

    // Step 1: Find the index of the tallest bar
    for (int i = 1; i < n; i++) {
        if (height[i] > maxHeight) {
            maxHeight = height[i];
            index = i;
        }
    }

    // Step 2: Calculate water trapped from left to max height
    for (int i = 0; i < index; i++) {
        if (maxLeft > height[i]) {
            water += maxLeft - height[i];
        } else {
            maxLeft = height[i];
        }
    }

    // Step 3: Calculate water trapped from right to max height
    for (int i = n - 1; i > index; i--) {
        if (maxRight > height[i]) {
            water += maxRight - height[i];
        } else {
            maxRight = height[i];
        }
    }

    cout << "Total water trapped: " << water << endl;
    return 0;
}

// ***************************************************
//     more optimized way using two pointer  =>>
// ***************************************************



#include <iostream>
using namespace std;

int main() {
    int height[] = {4, 2, 0, 3, 2, 5};
    int n = sizeof(height) / sizeof(height[0]);

    int left = 0, right = n - 1;
    int maxLeft = 0, maxRight = 0;
    int water = 0;

    while (left <= right) {
        if (height[left] <= height[right]) {
            if (height[left] >= maxLeft) {
                maxLeft = height[left];
            } else {
                water += maxLeft - height[left];
            }
            left++;
        } else {
            if (height[right] >= maxRight) {
                maxRight = height[right];
            } else {
                water += maxRight - height[right];
            }
            right--;
        }
    }

    cout << "Total water trapped: " << water << endl;
    return 0;
}
