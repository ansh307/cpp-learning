#include <iostream>

using namespace std;

int main()
{

    int a = 10;
    int *ptr = &a; // 'ptr' stores the address of 'a'
    cout << "Address of a: " << &a << endl; // Address of 'a'
    cout << "Address of ptr: " << ptr << endl; // Address stored in 'ptr'
    cout << *ptr << endl; // Dereferencing 'ptr' gives the value of 'a'
    *ptr = 15;    

    a = 10;
    int b = 20;
    int *ptr1 = &a; // 'ptr1' stores the address of 'a'
    cout << "Address of ptr1: " << ptr1 << endl; // Address stored in 'ptr1'
    ptr1 = &b; // Now 'ptr1' stores the address of 'b'
    cout << "Address of ptr1: " << ptr1 << endl; // Address stored in 'ptr1'

    char c = 'A';
    char *ptr2 = &c; // 'ptr2' stores the address of 'c'
    cout << "Address of ptr2: " << ptr2 << endl; // Address stored in 'ptr2'
    
    //size of pointer
    cout << "Size of int pointer: " << sizeof(ptr1) << endl; // Size of int pointer

    return 0;
}
