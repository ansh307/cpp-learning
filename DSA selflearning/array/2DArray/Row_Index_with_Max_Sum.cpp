#include <iostream>
#include <climits> // For INT_MIN
using namespace std;

int main() {
    int arr[3][4] = {
        {1, 2, 3, 4},
        {10, 20, 30, 40},
        {5, 5, 5, 5}
    };

    int rows = 3;
    int cols = 4;

    int sum = INT_MIN; // Initialize to the smallest integer value
    int rowIndex = -1;

    for (int i = 0; i < rows; i++) {
        int total = 0;
        for (int j = 0; j < cols; j++) {
            total += arr[i][j];
        }

        if (total > sum) {
            sum = total;
            rowIndex = i;
        }
    }

    cout << "Row with max sum is: " << rowIndex << endl;
    cout << "Max sum is: " << sum << endl;

    return 0;
}
