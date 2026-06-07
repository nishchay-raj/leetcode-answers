#include<iostream>
#include<vector>

using namespace std;

void backtrack(int sum, vector<int> comb,int ind, vector<int>& candi, vector<vector<int>>& res, int target){
    if (sum > target || ind >= candi.size()){
        return;
    }
    if (sum == target){
        res.push_back(comb);
        return;
    }
    sum = sum + candi[ind];

    comb.push_back(candi[ind]);
    backtrack(sum, comb, ind, candi, res, target);
    comb.pop_back();
    sum = sum - candi[ind];

    backtrack(sum, comb, ind+1, candi, res, target);
    
    
}

vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> result;
    vector<int> vec;

    backtrack(0, vec, 0, candidates, result, target);

    return result;
    
}

int main(){
    vector<int> can = {2,3,6,7};
    vector<vector<int>> v = combinationSum(can, 7);

    for (int i = 0; i < v.size(); i++){
        for (int j = 0; j < v[i].size(); j++){
            cout<< v[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}