#include<iostream>
#include<unordered_map>

using namespace std;

string fractionToDecimal(int numerator, int denominator) {
    int rem = numerator%denominator;
    if (rem == 0){
        string s = to_string(numerator/denominator);
    }

    unordered_map<int, int> s;
    bool flag = true;

    int intpart = numerator/denominator;

    while (flag && rem){
        s[rem]++;
        rem = (rem*10)%denominator;

        if (s[rem]>=2){
            flag = false;
        }
    }

    string fracpart;

    if (!flag){
        
    }
    
    
    return to_string(rem);
}

int main(){
    cout<< fractionToDecimal(4, 9);
    return 0;
}