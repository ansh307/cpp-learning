#include <iostream>

using namespace std;

int main()
{

    int arr[1000];
    int n;
    cout<< "Enter the size of the array: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    int target = 20;

    int start = 0;
    int end = n - 1;

    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;
    
        if (arr[mid]* arr[mid] == target) {
            ans = arr[mid];
            break;
        }
        else if (arr[mid] < target) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
            ans = arr[mid - 1];
        }
    }
    
    cout << "The square root of " << target << " is " << ans << endl;
    
    return 0;
}