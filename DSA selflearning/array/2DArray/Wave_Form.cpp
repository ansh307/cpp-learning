#include <iostream>
using namespace std;

void wavePrint(int arr[][4], int row, int col) {
    for (int j = 0; j < col; j++) {
        if (j % 2 == 0) {
            // Even column → top to bottom
            for (int i = 0; i < row; i++) {
                cout << arr[i][j] << " ";
            }
        } else {
            // Odd column → bottom to top
            for (int i = row - 1; i >= 0; i--) {
                cout << arr[i][j] << " ";
            }
        }
    }
}

int main() {
    int arr[4][4] = {
        {6, 4, 2, 3},
        {8, 11, 5, 7},
        {3, 12, 1, 9},
        {17, 8, 5, 9}
    };

    int row = 4, col = 4;
    wavePrint(arr, row, col);

    return 0;
}
