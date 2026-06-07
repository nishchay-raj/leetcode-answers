#include<iostream>
#include<string>

using namespace std;

int strStr(string haystack, string needle) {
    int lenneed = needle.size();
    if(lenneed>haystack.size()){return -1;}
    if (lenneed==1){
        for (int i = 0; i < haystack.size(); i++){
            if (haystack[i]==needle[0]){
                return i;
            }
        }
    }
    if(haystack==needle){return 0;}
    for (int i = 0; i <= haystack.size()-lenneed; i++){
        if (haystack[i] == needle[0] && haystack[i+lenneed-1] == needle[lenneed-1]){
            if(haystack.substr(i, lenneed) == needle){return i;}
        }
    }
    return -1;
    
}

int main(){
    cout<< strStr("mississippi", "pi");
}