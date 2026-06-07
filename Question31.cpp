#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<int> nextPermutation(vector<int>& nums) {
    int n = nums.size();
    int i = n-1;

    while (nums[i] < nums[i-1] && i>0){
        i--;
    }

    if (i == 0){
        sort(nums.begin(), nums.end());
        cout<< "lol";

        return nums;
    }
    else{
    
        int temp = nums[i-1];
        nums[i-1] = nums[i];
        nums[i] = temp;

        sort(nums.begin() + n - i + 1, nums.end());

        return nums;
    }

    
}

int main(){
    vector<int> n = {1,2,3};
    vector<int> vc = nextPermutation(n);

    for (int i = 0; i < 3; i++){
        cout<< vc[i];
    }
    
    return 0;
}