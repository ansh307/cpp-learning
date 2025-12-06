#include <iostream>
using namespace std;

int main() {
    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int n = 3; // Number of rows and columns
    int firstDiagonal = 0;
    int secondDiagonal = 0;

    for (int i = 0; i < n; i++) {
        firstDiagonal += arr[i][i];           // (0,0), (1,1), (2,2)
        secondDiagonal += arr[i][n - 1 - i]; // (0,2), (1,1), (2,0)
    }

    cout << "Primary Diagonal Sum: " << firstDiagonal << endl;
    cout << "Secondary Diagonal Sum: " << secondDiagonal << endl;

    return 0;
}
