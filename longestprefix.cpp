#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    string ans = "";
    sort(strs.begin(), strs.end());
    int n = strs.size();
    string f = strs[0];
    string l = strs[n-1];
    for (int i = 0; i < min(f.size(), l.size()); i++){
        if (f[i] != l[i]){
            return ans;
        }
        ans = ans+f[i];
    }
    return ans;
    
}

int main(){
    vector<string> s = {"flower","flow","flight"};
    cout<< longestCommonPrefix(s);
    return 0;
}