#include<iostream>
#include<unordered_map>
#include<vector>

using namespace std;


int majorityElement(vector<int>& nums) {
    unordered_map<int, int> map;
    int n = nums.size();
    for (int i = 0; i < n; i++){
        if (map[nums[i]] >= n/2){
            return nums[i];
        }
        map[nums[i]]++;
    }
    return 0;
}

int main(){
    vector<int> v = {2,2,1,1,1,2,2};
    cout<< majorityElement(v);

    return 0;
}