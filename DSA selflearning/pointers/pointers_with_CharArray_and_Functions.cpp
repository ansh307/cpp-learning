#include <iostream>

using namespace std;

void DoubleValue(int *ptr)
{
    for(int i = 0; i < 5; i++)
    {
        // ptr[i] = ptr[i] * 2; // Using array notation to double the value
        *(ptr + i) = *(ptr + i) * 2; // Dereferencing the pointer to double the value
    }
    
}

void Swapping(int *a, int *b)
{
    int temp = *a; // Storing the value of 'a' in 'temp'
    *a = *b; // Assigning the value of 'b' to 'a'
    *b = temp; // Assigning the value of 'temp' to 'b'
}

int main()
{

    char arr[5] = {'a', 'b', 'c', 'd', 'e'};
    char *ptr = arr; // 'ptr' points to the first element of 'arr'

    cout << "address of arr: " << ptr << endl;
    cout << "address of arr: " << arr << endl; 

    // address of the first element of the array
    cout << "address of arr: " << (void*) ptr << endl; 

    char c = 'A';

    cout << "address of char c: " << &c << endl; 
    cout << "address of arr: " << (void*) &c << endl; 

    //static cast to void* to avoid warning
    cout << "address of arr: " << static_cast<void*>(&c) << endl;

    cout<<endl;

    int arr1[5] = {1, 2, 3, 4, 5};
    int* ptr2 = arr1;
    DoubleValue(ptr2); // Passing the pointer to the function

    for(int i = 0; i < 5; i++)
    {
        cout << *(ptr2 + i) << " "; // Dereferencing the pointer to get the value
    }

    cout << endl;

    int a = 10, b = 20;
    cout << "Before swapping: a = " << a << ", b = " << b << endl;
    Swapping(&a, &b); // Passing the addresses of 'a' and 'b' to the function
    cout << "After swapping: a = " << a << ", b = " << b << endl;

    
    return 0;
}
