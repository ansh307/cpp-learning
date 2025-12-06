#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){

    string str = "ABCABDABCABCABD";

    vector<int> lps(str.length(), 0);

    int prefix = 0;
    int suffix = 1;

    while(suffix < str.length()){
        if(str[prefix] == str[suffix]){
            lps[suffix] = prefix + 1;
            prefix++;
            suffix++;
        } else{
            if (prefix == 0) {
                lps[suffix] = 0;
                suffix++;
            } else {
                prefix = lps[prefix - 1];
            }
        }
    }

    // for(int i = 0; i < str.length(); i++){
    //     cout<<lps[i]<<" ";
    // }
    // cout<<endl;

    cout<<"answer : "<<lps[str.length() - 1 ];
    return 0;
}
