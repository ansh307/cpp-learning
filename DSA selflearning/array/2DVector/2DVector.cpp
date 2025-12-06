#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows = 3, cols = 4;

    // Create a 2D vector of size 3x4 initialized with 0
    vector<vector<int>> matrix(rows, vector<int>(cols, 0));

    // Print it
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    int rows_mat = mat.size();           // Total rows
    int cols_mat = mat[0].size();        // Total columns in each row (assuming non-jagged)
    
    return 0;
}
