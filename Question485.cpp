#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int findMaxConsecutiveOnes(vector<int>& nums) {
    int m = 0;
    int c = 0;
    for (int i = 0; i < nums.size(); i++){
        if (nums[i] == 1){
            c++;
        }
        else{
            if (m < c){
                m = c;
            }
            c = 0;
        }
    }
    if (m < c){
        m = c;
    }


    return m;
    
}

int main(){
    vector<int> v = {1,1,0,1,1,1};

    cout<< findMaxConsecutiveOnes(v);
    return 0;
}