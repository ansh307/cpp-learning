#include <iostream>
#include <string>
#include <vector>
using namespace std;

void findLPS(vector<int> &lps,string str){

    int prefix=0;
    int suffix=1;
    
   while(suffix < str.length()){
        if(str[prefix] == str[suffix]){
            lps[suffix] = prefix + 1;
            prefix++;
            suffix++;
        } else{
            if(prefix == 0){
                lps[suffix] = 0;
                suffix++;
            } else{
                prefix = lps[prefix-1];
            }
        }
   }
}

bool CheckStringMatch(vector<int> &lps,string str1, string str2){
    // checking string match
    int first = 0;
    int second = 0;

    while(first < str1.length()){
        if(str1[first] == str2[second]){
            first++;
            second++;
        } else{
            if(second == 0){
                first++;
            } else{
                second = lps[second - 1];
            }
        }
        if(second >= str2.length()){
            return true;
        }
    }
    return false;
}

int RepeatedStringMatch(string str1, string str2){
    int n = str1.length();
    int m = str2.length();

    if(str1 == str2){
        return 1;
    }

    string originalStr1 = str1;

    // Finding lps of string 2
    vector<int> lps(str2.length(), 0);

    findLPS(lps , str2);

    //repeating until it matches the size
    int count = 1;
    while(n<=m){
        count++;
        str1 = str1 + originalStr1;
        n = str1.length();
    }

    //first check
    bool isMatched = CheckStringMatch(lps, str1, str2);

    if(isMatched){
        return count;
    } 

    // if not matched then repeating one time more
    str1 = str1 + originalStr1;
    count++;

    //last check
    isMatched = CheckStringMatch(lps, str1, str2);
    if(isMatched){
        return count;
    }

    //not matched
    return -1;
}

int main(){

    string str1 = "abcd";
    string str2 = "cdabcdab";

    cout<<RepeatedStringMatch(str1,str2);

    return 0;
}