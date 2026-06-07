#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

vector<int> findErrorNums(vector<int>& nums) {
    int n = nums.size();
    vector<int> res;
    unordered_map<int, int> track;

    for (int i = 0; i < n; i++){
        track[nums[i]]++;
        if (track[nums[i]] == 2){
            res.push_back(nums[i]);
        }
    }

    for (int i = 1; i <= n; i++){
        if (track[i] == 0){
            res.push_back(i);
        }
    }

    return res;
}

int main(){
    vector<int> n = {1,1};
    vector<int> r = findErrorNums(n);

    cout<<r[0]<<endl;
    cout<<r[1];

    return 0;
}