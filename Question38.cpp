#include<iostream>

using namespace std;

string countAndSay(int n) {
// SHIT PROGRAM BUT WORKS OPTIMIZE IT MORE AND THE COMMENT OUT THIS SHIT CODE

    if(n==1){return "1";}

    string res = "1";

    int i = 2;
    while (i <= n){
        string resupdate = "";
        int j = 0;
        while(j < res.size()){
            int c = 0;
            char k = res[j];
            while(k == res[j]){
                c++;
                j++;
            }

            resupdate = resupdate + to_string(c) + k;
            
        }

        res = resupdate;
        i++;
    }

    return res;

}

int main(){
    int t = 4;
    cout<< countAndSay(t);
    return 0;
}