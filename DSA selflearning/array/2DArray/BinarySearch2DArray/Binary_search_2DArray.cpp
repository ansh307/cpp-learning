#include <iostream>
#include <vector>
using namespace std;

bool searchInMatrix(vector<vector<int>>& matrix, int x) {
    int N = matrix.size();       // rows
    int M = matrix[0].size();    // columns

    for (int i = 0; i < N; i++) {
        // If x lies in this row
        if (matrix[i][0] <= x && x <= matrix[i][M - 1]) {
            int start = 0, end = M - 1;

            while (start <= end) {
                int mid = (start + end) / 2;

                if (matrix[i][mid] == x)
                    return true;
                else if (matrix[i][mid] < x)
                    start = mid + 1;
                else
                    end = mid - 1;
            }
            return false;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 3, 5, 7, 9},
        {10, 12, 14, 16, 18},
        {20, 22, 24, 26, 28},
        {30, 32, 34, 36, 38}
    };

    int x = 22;

    if (searchInMatrix(matrix, x))
        cout << "Found!" << endl;
    else
        cout << "Not Found!" << endl;

    return 0;
}
