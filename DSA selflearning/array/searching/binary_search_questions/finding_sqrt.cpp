#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the upper limit for search: ";
    cin >> n;

    int target = 1500;
    int start = 1, end = n;

    int ans = -1;

    if (target < 0) {
        cout << "Square root of negative number is not defined." << endl;
        return 0;
    }
    if (target == 0 || target == 1) {
        cout << "The square root of " << target << " is " << target << endl;
        return 0;
    }
    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (mid * mid == target) {
            ans = mid;
            break;
        }
        else if (mid * mid < target) {
            ans = mid;
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    cout << "The square root of " << target << " is " << ans << endl;

    return 0;
}
