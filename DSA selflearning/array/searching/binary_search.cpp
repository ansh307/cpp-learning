#include <iostream>

using namespace std;

int main()
{

    int arr[7] = {1, 4, 8, 10, 12, 18, 22};
    int n = 7;
    int target = 20;

    int start = 0;
    int end = n - 1;

    bool found = false;

    while (start <= end) {
        int mid = start + (end - start) / 2;
    
        if (arr[mid] == target) {
            cout << "Element found at index: " << mid << endl;
            found = true;
            break;
        }
        else if (arr[mid] < target) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    
    if (!found) {
        cout << "Element not found in the array." << endl;
    }
    

    return 0;
}