#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxi = INT_MIN;
    int prefix = 0;

    for (int i = 0; i < n; i++)
    {
        prefix += arr[i];
        maxi = max(maxi, prefix); // Update maxi if current sum is greater
        if (prefix < 0)
        {
            prefix = 0; // Reset if current sum goes negative
        }
    }

    cout << "Maximum subarray sum: " << maxi << endl;

    return 0;
}
