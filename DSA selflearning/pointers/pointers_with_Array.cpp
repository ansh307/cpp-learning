#include <iostream>

using namespace std;

int main()
{

    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = arr; // 'ptr' points to the first element of 'arr'

    cout<< "Address of arr: " << arr << endl; // Address of the first element of the array
    cout<< "Address of arr: " << arr + 0 << endl; // Address of the first element of the array
    cout<< "Address of arr[0]: " << &arr[0] << endl; // Address of the first element of the array
    cout<< "Address of arr: " << ptr << endl; // Address of the first element of the array

    cout<<endl;

    cout<< "Address of second element of arr: " << arr + 1 << endl; // Address of the second element of the array
    cout<< "Address of arr[1]: " << &arr[1] << endl; // Address of the second element of the array
    cout<< "Address of arr: " << ptr + 1 << endl; // Address of the second element of the array

    cout<<endl;

    //value of the first element of the array
    cout<< "Value of first element of arr: " << *arr << endl; // Value of the first element of the array
    cout<< "Value of first element of arr: " << *(arr + 0) << endl; // Value of the first element of the array
    cout<< "Value of first element of arr: " << *ptr << endl; // Value of the first element of the array
    
    cout<<endl;

    for(int i = 0; i < 5; i++)
    {
        cout<< "Value of arr[" << i << "]: " << *(arr + i) << endl; // Value of the ith element of the array
        //cout<< "Value of arr[" << i << "]: " << *(ptr + i) << endl; // Value of the ith element of the array
    }
        
    cout<<endl;

    for(int i = 0; i < 5; i++)
    {
        cout<< "address of arr[" << i << "]: " << arr + i << endl; // Value of the ith element of the array
        //cout<< "Value of arr[" << i << "]: " << ptr + i << endl; // Value of the ith element of the array
    }


    //Arthematic operations on pointers

    // for(int i = 0; i < 5; i++)
    // {
    //     cout << *ptr << " "; // Value of the ith element of the array
    //     ptr++; // Incrementing the pointer to point to the next element
    // }

    //adding 2 to the pointer
    ptr = ptr + 2; // Incrementing the pointer to point to the third element
    cout << "Value of ptr + 2: " << *ptr << endl;


    //subtracting 2 from the pointer
    ptr = ptr - 2; // Decrementing the pointer to point to the first element
    cout << "Value of ptr - 2: " << *ptr << endl; 
    return 0;
}
