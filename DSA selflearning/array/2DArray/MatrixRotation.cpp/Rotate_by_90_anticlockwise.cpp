#include <iostream>
#include <vector>
using namespace std;

void rotateAntiClockwise(vector<vector<int>> &matrix) {
    int n = matrix.size();

    // Step 1: Transpose the matrix
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }

    // Step 2: Reverse each column
    for (int col = 0; col < n; col++) {
        int top = 0, bottom = n - 1;
        while (top < bottom) {
            swap(matrix[top][col], matrix[bottom][col]);
            top++;
            bottom--;
        }
    }
}

void printMatrix(const vector<vector<int>> &matrix) {
    for (auto row : matrix) {
        for (auto val : row)
            cout << val << " ";
        cout << endl;
    }
}

int main() {
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    rotateAntiClockwise(mat);

    cout << "Matrix after 90 degree anti-clockwise rotation:\n";
    printMatrix(mat);

    return 0;
}
