#include <iostream>
#include <string>

using namespace std;

void UpperCaseAll(string &str, int index){
    if(index==-1){
        return;
    }
    str[index] = str[index] - 32;
    UpperCaseAll(str, index - 1);
}

int main(){

    string str = "rohit";
    UpperCaseAll(str , str.length() - 1);
    cout<< str << endl;
    return 0;
}
