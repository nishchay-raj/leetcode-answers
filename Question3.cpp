#include<iostream>
#include<vector>

using namespace std;

int lengthOfLongestSubstring(string s) {
    // vector<int> pos(256, -1);
    // int maxlen =0, start = -1;
    // for (int i = 0; i < s.length(); i++){
    //     start = pos[s[i]];
    //     pos[s[i]] = i;
    //     maxlen = max(maxlen, i-start);
    // }

    int start = -1;
        vector<int> pos(256, -1);
        int maxlen = 0;

        for (int i = 0; i < s.length(); i++){
            if (pos[s[i]] > start){
                start = pos[s[i]];
            }
            pos[s[i]] = i;
            maxlen = max(maxlen, i-start);
        }
    
    return maxlen;
}

int main(){
    string s = "";
    cout<< lengthOfLongestSubstring(s);
    return 0;
}