#include <iostream>
#include <string>
using namespace std;

void CheckPalindromeRecursion(string str , int start, int end){
    if(start >= end){
        cout<< "is a palindrome";
        return;
    }
    if(str[start] != str[end]){
        cout<< "not a palindrome";
        return;
    } 
    return CheckPalindromeRecursion(str, start + 1, end - 1);
}

int main(){

    string str = "MOM";
    CheckPalindromeRecursion(str, 0, str.length() - 1);
    return 0;
}
