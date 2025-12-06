#include <iostream>

using namespace std;

int main() {

    int arr[5] = {1, 2, 8, 4, 5};

    int max = arr[0];

    for(int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    cout << "The maximum number in the array is: " << max << endl;

    int min = arr[0];
    for(int i = 1; i < 5; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    cout << "The minimum number in the array is: " << min << endl;

    return 0;
}