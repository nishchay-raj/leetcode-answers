#include<iostream>
#include<vector>

using namespace std;

void backtrack(vector<int>& perm, vector<bool>& visited, vector<vector<int>>& res, vector<int>& nums){
    if (perm.size() == nums.size()){
        res.push_back(perm);
        return;
    }
    
    for (int i = 0; i < nums.size(); i++){
        if(visited[i]){continue;}

        visited[i] = true;
        perm.push_back(nums[i]);

        backtrack(perm, visited, res, nums);
        perm.pop_back();

        visited[i] = false;
    }
    
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> result;

    vector<int> per;
    vector<bool> visited(nums.size(), false);

    backtrack(per, visited, result, nums);
    
    return result;

}

int main(){
    vector<int> can = {1,2,3};
    vector<vector<int>> v = permute(can);

    for (int i = 0; i < v.size(); i++){
        for (int j = 0; j < v[i].size(); j++){
            cout<< v[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}