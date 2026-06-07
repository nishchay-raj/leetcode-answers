#include<iostream>

using namespace std;

string longestPalindrome(string s) {
    string res;

    int n = s.size();
    int left, right,mid;

    if (n%2 != 0){
        int c=0;
        mid = n/2;
        left = mid - 1;
        right = mid + 1;
        while (left>=0 and right<n){
            if (s[left] == s[right]){
                c++;
            }
            else{
                
            }
            
        }
        
    }
    

}

int main(){
    return 0;
}