#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4};
    int n = arr.size();

    for (int size = 1; size <= n; size++) {
        cout << "Subarrays of size " << size << ":\n";
        for (int start = 0; start <= n - size; start++) {
            int end = start + size - 1;
            for (int i = start; i <= end; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}
