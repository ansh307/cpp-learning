#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 34, 67, 90};  // Book pages
    int n = sizeof(arr) / sizeof(arr[0]);
    int m = 2; // Number of students
    
    if(m > n) {
        cout << "Not enough books for students" << endl;
        return 0;
    }

    int start = 0, end = 0;
    for (int i = 0; i < n; i++) {
        start = max(start, arr[i]); // At least the largest book
        end += arr[i];              // At most the sum of all books
    }
 

    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        int page = 0;
        int count = 1;

        for (int i = 0; i < n; i++) {
            page += arr[i];
            if (page > mid) {
                count++;
                page = arr[i];
            }
        }

        if (count <= m) {
            ans = mid;      // Try to minimize the max page
            end = mid - 1;
        } else {
            start = mid + 1; // Not enough students, increase pages
        }
    }

    cout << "Minimum of the maximum pages: " << ans << endl;
    return 0;
}
