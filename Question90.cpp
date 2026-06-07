#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

void backtrack(vector<int>& nums, vector<vector<int>>& res, vector<int>& vec, int start){
    if (start == nums.size()){
        res.push_back(vec);
        return;
    }

    vec.push_back(nums[start]);
    backtrack(nums, res, vec, start+1);
    vec.pop_back();

    backtrack(nums, res, vec, start+1);
    
}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    vector<vector<int>> result;
    vector<int> v;

    backtrack(nums, result, v, 0);

    for (auto &k : result){
        sort(k.begin(), k.end());
    }
    

    set<vector<int>> unique(result.begin(), result.end());

    vector<vector<int>> univec(unique.begin(), unique.end());

    return univec;
}

int main(){
    vector<int> vec = {1,2,2};
    vector<vector<int>> r = subsetsWithDup(vec);
    for (int i = 0; i < r.size(); i++){
        for (int j = 0; j < r[i].size(); j++){
            cout<< r[i][j]<<" ";
        }
        cout<<endl;
        
    }
    return 0;
}