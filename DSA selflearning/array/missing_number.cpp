#include <iostream>

using namespace std;

int main(){
	
	int arr[5] = {1,6,5,3,4};
	int sum = 0;
    int n = sizeof(arr)/sizeof(arr[0]) + 1;
	// for(int i = 1; i <= 6 ; i++){
    //     sum += i;
	// }
    sum = (n*(n+1))/2;

    int arr_sum = 0;
    for(int i = 0; i < 5 ; i++){
        arr_sum += arr[i];
    }
    int missing_number = abs(sum - arr_sum);

    
    cout << "The sum of the first 5 natural numbers is: " << sum << endl;
    cout << "The sum of the array is: " << arr_sum << endl;
    cout << "The missing number is: " << missing_number << endl;

	return 0;
}