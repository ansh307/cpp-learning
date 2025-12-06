#include <iostream>
#include <climits> 

using namespace std;

int main() {

    int arr[5] = {1, 2, 14, 8, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int first_max = arr[0];
    int second_max = INT_MIN;

    for (int i = 0; i < n; i++) {

        if(arr[i] > first_max){
            second_max = first_max;
            first_max = arr[i];
        }
        else if(arr[i] > second_max && arr[i] < first_max){
            second_max = arr[i];
        }
    }

    if(second_max == INT_MIN){
        cout << "No second maximum number found." << endl;
    }else{
        cout << "The second maximum number in the array is: " << second_max << endl;
    }

    return 0;
}