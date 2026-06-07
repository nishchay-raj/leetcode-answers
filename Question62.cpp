#include<iostream>
#include<vector>

using namespace std;

int uniquePaths(int m, int n) {
    if(m==1 || n==1){
        return 1;
    }

    long double ans = 1;
    int lower = n;
    for (int i = m; i <= m+n-2; i++){ // total down and right steps remains same for all cases just have to choose the ways it can be done so use nCr
        ans = ans*i/(--lower);
    }

    return (int)(ans+0.5);
    
}

int main(){
    return 0;
}