#include <iostream>
#include <vector>
using namespace std;

void rotate90(vector<vector<int>> &matrix) {
    int n = matrix.size();

    // Step 1: Transpose
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }

    // Step 2: Reverse each row
    for (int i = 0; i < n; i++) {
        int left = 0, right = n - 1;
        while (left < right) {
            swap(matrix[i][left], matrix[i][right]);
            left++;
            right--;
        }
    }
}

void rotateKTimes(vector<vector<int>> &matrix, int k) {
    k = k % 4; // Only 4 unique orientations

    for (int i = 0; i < k; i++) {
        rotate90(matrix);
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

    int k;
    cout << "Enter number of 90° rotations (clockwise): ";
    cin >> k;

    rotateKTimes(mat, k);

    cout << "\nMatrix after rotating " << k << " times:\n";
    printMatrix(mat);

    return 0;
}
