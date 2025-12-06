#include <iostream>
#include <string>
#include <vector>
using namespace std;

void findLPS(vector<int> &lps, string s){

    int prefix=0;
    int suffix=1;
    
    while(suffix < s.length()){
        if(s[prefix] == s[suffix]){
            lps[suffix] = prefix + 1;
            suffix++;
            prefix++;
        }
        else{
            if(prefix == 0){
                lps[suffix] = 0;
                suffix++;
            }else{
                prefix = lps[prefix -1];
            }
        }
    }
}

int CircularPatternMatching(string str1, string str2){

    vector<int> lps(str2.length(), 0);

    int n = str1.length();
    int m = str2.length();
    
    //findingLPS
    findLPS(lps, str2);

    // double the string
    str1 += str1; 

    //string matching
    int first=0;
    int second=0;
    
    while(first < 2*n){
        if(str1[first] == str2[second]){
            first++;
            second++;
    
            if(second == m){
                return 1; // found full pattern
            }
        }
        else{
            if(second != 0){
                second = lps[second-1];
            }
            else{
                first++;
            }
        }
    }
    return 0; // if whole 2n scanned and pattern not found
    
}

int main(){

    string str1 = "cdeabroab";
    string str2 = "abcde";

    cout<<CircularPatternMatching(str1,str2);

    return 0;
}