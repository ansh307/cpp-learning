#include <iostream>

using namespace std;

int main(){
	
	int arr[6] = {2,7,4,11,5,8};
	
	int last = arr[5];
	
	for (int i = 5 ; i > 0 ; i--){
		arr[i] = arr[i - 1];
	}
	arr[0] = last;
    
    cout << "Array after adding the last element at the beginning: ";
    for (int i = 0 ; i < 6 ; i++){
        cout << arr[i] << " ";
    }
	return 0;
}