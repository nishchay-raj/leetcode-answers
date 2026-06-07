#include<iostream>
#include<unordered_map>

using namespace std;

bool isAnagram(string s, string t) {
    unordered_map<char, int> map;

    if(s.size() != t.size()){return false;}

    for(char c : s){
        map[c]++;
    }

    for(char c : t){
        map[c]--;
        if(map[c]<0){
            return false;
        }
    }



    return true;
}

int main(){
    return 0;
}