#include <iostream>

using namespace std;

int main(){

    int arr[] = {3,2,2,4,1,4}; // weights
    int n = sizeof(arr)/sizeof(arr[0]);

    int start = 0, end = 0;
    int k = 3; // Number of days

    for (int i = 0; i < n; i++){
        start = max(start, arr[i]); // At least the largest weight
        end += arr[i];              // At most the sum of all weights
    }

    int ans = -1;

    while(start <= end){
        int mid = start + (end - start) / 2; // mid is the max weight a ship can carry in a day

        int total = 0;
        int days = 1; // Start with one day

        for (int i = 0; i < n; i++){
            total += arr[i];
            if(total > mid){ // If total exceeds mid, we need another day
                days++;
                total = arr[i]; // Reset total to current weight
            }
        }

        if(days <= k){ // If we can ship within k days, try to minimize the max weight
            ans = mid;
            end = mid - 1;
        } else { // If we need more than k days, increase the max weight
            start = mid + 1;
        }   
    }
    cout << "The minimum possible maximum weight a ship can carry in a day: " << ans << endl;

    return 0;
}
