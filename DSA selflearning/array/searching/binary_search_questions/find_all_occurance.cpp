#include <iostream>

using namespace std;

int main()
{

    // int arr[7] = {5,7,7,8,8,10,12};
    int arr[7] = {2,4,4,4,4,5,6};

    int n = 7;
    int target = 4;

    int first = -1;
    int last = -1;
    
    int start = 0;
    int end = n - 1;
    while (start <= end) {
        int mid = start + (end - start) / 2;
    
        if (arr[mid] == target) {
            first = mid;
            end = mid - 1;
        }
        else if (arr[mid] < target) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    

    // Last occurrence
    start = 0;
    end = n - 1;
    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target) {
            last = mid;
            start = mid + 1;  // go right for last occurrence
        } 
        else if (arr[mid] < target) {
            start = mid + 1;
        } 
        else {
            end = mid - 1;
        }
    }

    if (first == -1) {
        cout << "Element not found in the array." << endl;
    } else {
        cout << "First occurrence of " << target << " is at index: " << first << endl;
        cout << "Last occurrence of " << target << " is at index: " << last << endl;
        cout<<"total number of occurrences of "<<target<<" is: "<<last-first+1<<endl;
    }

    return 0;
}