#include<iostream>
#include<unordered_map>

using namespace std;

int myAtoi(string s) {
    int i;
    unordered_map<int, int> map;
    for(i = 0; i<s.size(); i++){
        if (s[i] != ' '){
            i++;
            break;
        }
    }

    bool flag;

    if (s[i] == '-'){
        flag = false;
        i++;
    }
    else if(s[i] == '+'){
        flag = true;
        i++;
    }
    else{flag = true;}

    for ( i; i < s.size(); i++){
        if ()
        {
            /* code */
        }
        
    }
    

}

int main(){
    return 0;
}