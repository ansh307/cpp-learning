#include <iostream>
using namespace std;

// Function for row-wise traversal
void printRowWise(int arr[][4], int rows, int cols) {
    cout << "Row-wise traversal:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

// Function for column-wise traversal
void printColWise(int arr[][4], int rows, int cols) {
    cout << "\nColumn-wise traversal:" << endl;
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

// Function to add two matrices
void addMatrices(int A[][4], int B[][4], int result[][4], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

int main() {
    int arr[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int rows = 3;
    int cols = 4;

    printRowWise(arr, rows, cols);
    printColWise(arr, rows, cols);

    //finding element 7 in 2D array
    int target = 7;

    bool found = false;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] == target) {
                cout << "\nElement " << target << " found at position (" << i << ", " << j << ")" << endl;
                found = true;
                break;
            }
        }
        if (found) break;
    }

    // Adding two matrices
    int A[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int B[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int result[3][4];

    addMatrices(A, B, result, 3, 4);
    printRowWise(result, 3, 4);


    
    return 0;
}
