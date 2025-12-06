#include <iostream>
#include <vector>
using namespace std;

void rotate180(vector<vector<int>> &matrix) {
    int row = matrix.size();
    int col = matrix[0].size();

    // Step 1: Reverse column-wise (top ↔ bottom)
    for (int j = 0; j < col; j++) {
        int top = 0, bottom = row - 1;
        while (top < bottom) {
            swap(matrix[top][j], matrix[bottom][j]);
            top++;
            bottom--;
        }
    }

    // Step 2: Reverse row-wise (left ↔ right)
    for (int i = 0; i < row; i++) {
        int left = 0, right = col - 1;
        while (left < right) {
            swap(matrix[i][left], matrix[i][right]);
            left++;
            right--;
        }
    }
}

void printMatrix(const vector<vector<int>> &matrix) {
    for (auto row : matrix) {
        for (auto val : row) cout << val << " ";
        cout << endl;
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

    rotate180(mat);

    cout << "\nRotated 180° Matrix:\n";
    printMatrix(mat);

    return 0;
}
