#include<iostream>
#include<string>
#include<cmath>

using namespace std;

int repeatedStringMatch(string a, string b) {
    if(b == ""){return 0;}
    string temp = a;

    int sa = a.size();
    int sb = b.size();

    int c = 1;
    cout<<ceil((double) sb/sa)<<endl; //ceil() rounds off to the +ve infinity
    while (c < ceil((double)sb/sa)){
        temp = temp+a;
        c++;
    }
    if (temp.find(b) != string::npos){
        return c;
    }else{
        c++;
        temp = temp+a;
        if (temp.find(b) != string::npos){
            return c;
        }
        else{return -1;}
    }

}

int main(){
    string a = "abc", b = "cabcabca";
    cout<< repeatedStringMatch(a, b);

    return 0;
}