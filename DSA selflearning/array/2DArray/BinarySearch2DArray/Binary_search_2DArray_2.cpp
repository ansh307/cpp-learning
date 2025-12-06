#include <iostream>
#include <vector>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int x) {
    int N = matrix.size();
    int M = matrix[0].size();

    int start = 0;
    int end = N * M - 1;

    while (start <= end) {
        int mid = (start + end) / 2;

        int row_index = mid / M;
        int col_index = mid % M;

        if (matrix[row_index][col_index] == x)
            return true;
        else if (matrix[row_index][col_index] < x)
            start = mid + 1;
        else
            end = mid - 1;
    }

    return false;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 50}
    };

    int x = 16;

    if (searchMatrix(matrix, x))
        cout << "Found!" << endl;
    else
        cout << "Not Found!" << endl;

    return 0;
}
