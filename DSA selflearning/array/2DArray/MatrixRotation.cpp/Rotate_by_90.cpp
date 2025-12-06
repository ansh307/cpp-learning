// Space O(n²)

#include <iostream>
#include <vector>
using namespace std;

void rotateWithExtraSpace(vector<vector<int>> &matrix) {
    int n = matrix.size();
    vector<vector<int>> rotated(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            rotated[j][n - 1 - i] = matrix[i][j];
        }
    }

    // Copy back to original matrix
    matrix = rotated;
}

void printMatrix(const vector<vector<int>> &matrix) {
    for (auto row : matrix) {
        for (auto val : row) cout << val << " ";
        cout << endl;
    }
}


// ******************************************************************
// Rotate a matrix by 90 degrees clockwise without using extra space
// O(1) space complexity
// ******************************************************************

void rotateInPlace(vector<vector<int>> &matrix) {
    int n = matrix.size();

    // Step 1: Transpose
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }

    // Step 2: Reverse each row
    for (int i = 0; i < n; i++) {
        int start = 0, end = n - 1;
        while (start < end) {
            swap(matrix[i][start], matrix[i][end]);
            start++;
            end--;
        }
    }
}


int main() {
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Original Matrix:\n";
    printMatrix(mat);

    // Method 1: Using extra space
    // rotateWithExtraSpace(mat);

    // Method 2: In-place rotation
    rotateInPlace(mat);

    cout << "\nRotated Matrix:\n";
    printMatrix(mat);

    return 0;
}
