#include<iostream>
#include<vector>
#include<set>
#include<unordered_set>

using namespace std;

int longestConsecutive(vector<int>& nums) {
    //                                               BETTER CODE
    unordered_set<int> s;
    int n = nums.size();
    for(int num : nums){
        s.insert(num);
    }

    for (int num : nums){
        // well nevermind xd
    }
    

    //                                          TIME COMPLEXITY - O(nlogn)
    // int n = nums.size();
    // if(n==0){return 0;}
    // int maxlen = 0;
    // int count = 0;
    // set<int> s(nums.begin(), nums.end());
    // vector<int> vec(s.begin(), s.end());

    // for (int i = 0; i < n-1; i++){
    //     if (vec[i] + 1 == vec[i+1]){
    //         count++;
    //         if (count > maxlen){
    //             maxlen = count;
    //         }
    //     }
    //     else{
    //         count = 0;
    //     }
    // }

    // return maxlen+1;
    
}

int main(){
    vector<int> nums = {0,3,7,2,5,8,4,6,0,1};
    cout<< longestConsecutive(nums);
    return 0;
}