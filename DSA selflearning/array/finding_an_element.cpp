#include <iostream>

using namespace std;

int main() {

    int arr[5] = {1, 2, 8, 4, 5};

    int n = sizeof(arr) / sizeof(arr[0]);

    int target = 10;
    bool found = false;
    for(int i = 0; i < n; i++){
        if(arr[i] == target){
            found = true;
            break;
        }
    }
    if(found == false){
        cout << "Element " << target << " not found in the array." << endl;
    }else{
        cout << "Element " << target << " found in the array." << endl;
    }
    

    return 0;
}