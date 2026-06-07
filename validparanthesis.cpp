#include<iostream>
#include<string>
#include<stack>

using namespace std;

bool isValid(string s) {
    stack<char> v;

    for(char c : s){
        if (c == '(' || c == '{' || c == '['){ v.push(c);}
        else{
            if (v.empty() || (c == ')' && v.top() != '(') || (c == '}' && v.top() != '{') || (c == ']' && v.top() != '[')){return false;}
            v.pop();
        }
    }
    return v.empty();
}

int main(){
    cout<<isValid("()");
}