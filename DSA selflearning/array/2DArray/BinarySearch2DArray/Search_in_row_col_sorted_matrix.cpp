#include <iostream>
#include <vector>
using namespace std;

bool searchSortedMatrix(vector<vector<int>>& matrix, int x) {
    int N = matrix.size();
    int M = matrix[0].size();

    int i = 0, j = M - 1;

    while (i < N && j >= 0) {
        if (matrix[i][j] == x)
            return true;
        else if (matrix[i][j] < x)
            i++; // Move down
        else
            j--; // Move left
    }

    return false;
}

int main() {
    vector<vector<int>> matrix = {
        {10, 20, 30, 40},
        {15, 25, 35, 45},
        {27, 29, 37, 48},
        {32, 33, 39, 50}
    };

    int x = 33 ;

    if (searchSortedMatrix(matrix, x))
        cout << "Found!" << endl;
    else
        cout << "Not Found!" << endl;

    return 0;
}
 