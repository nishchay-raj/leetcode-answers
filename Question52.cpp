#include<iostream>
#include<vector>

using namespace std;

int maxSubArray(vector<int>& nums) {
    int cursum = 0;
    int result = -10000;

    for (int i = 0; i < nums.size(); i++){
        cursum = cursum + nums[i];
        if (cursum > result){
            result = cursum;
        }
        if (cursum < 0){
            cursum = 0;
        }
        
    }

    return result;
    
}

int main(){
    vector<int> vec = {-2,1,-3,4,-1,2,1,-5,4};
    cout<< maxSubArray(vec);
    return 0;
}