#include <iostream>
#include <string>
#include <vector>
using namespace std;

int findLPS(string s){
    vector<int> lps(s.length(), 0);

    int prefix=0;
    int suffix=1;

    while(suffix < s.length()){
        if(s[prefix] == s[suffix]){
            lps[suffix] = prefix + 1;
            prefix++;
            suffix++;
        }
        else{
            if(prefix == 0){
                lps[suffix] = 0;
                suffix++;
            }else{
                prefix = lps[prefix - 1];
            }
        }
    }

    return lps[s.length() - 1 ];
}

int MakeStringPalindrome(string s){
    int n = s.length();

    //rev
    string revStr = "";

    for(int i = n -1; i >= 0 ; i--){
        revStr += s[i];
    }
   
    //adding $ to the s and rev to the s
    string combinedString = s + "$" + revStr;

    //findingLPS
    return n - findLPS(combinedString);
}

int main(){

    string s = "AAAOTCAAKR";
    int ans = MakeStringPalindrome(s);
    cout<<ans<<endl;

    for(int i = s.length() - 1; i > s.length() - 1 - ans; i--){
        cout<<s[i]<< " ";
    }

    return 0;
}