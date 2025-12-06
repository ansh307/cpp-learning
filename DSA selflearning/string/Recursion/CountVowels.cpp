#include <iostream>
#include <string>
using namespace std;

int CountVowels(string str, int index){
    if(index == -1){
        return 0;
    }
    if(str[index] == 'a' || str[index] == 'e' || str[index] == 'i' || str[index] == 'o' || str[index] == 'u'){
        return 1 + CountVowels(str, index - 1);
    }
    
    return CountVowels(str, index - 1);
}

int main(){

    string str = "amanos";
    cout<<CountVowels(str, str.length() - 1);
    return 0;
}
