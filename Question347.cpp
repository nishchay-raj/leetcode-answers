#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>


using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> map;
    for(int num : nums){
        map[num]++;
    }

    vector<pair<int, int>> setpair(map.begin(), map.end());

    sort(setpair.begin(), setpair.end(),
         [](auto &a, auto &b)
         {
             return a.second < b.second;
         });
    
    vector<int> result = {1};

    for (auto n:setpair){
        cout<< n.first<<" "<<n.second<<"\n";
    }

    return result;
    
}

int main(){
    vector<int> nums = {1,2,1,2,1,2,3,1,3,2};
    int k =2;
    topKFrequent(nums, k);
    return 0;
}