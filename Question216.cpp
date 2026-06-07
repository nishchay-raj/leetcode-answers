#include<iostream>
#include<vector>

using namespace std;

void backtrack(vector<int>& comb,int sum,int start, int k, int n, vector<vector<int>>& res){
    int len = comb.size();

    if (len == k && sum == n){
        res.push_back(comb);
        return;
    }
    if (sum > n || len > k){
        return;
    }

    for (int i = start; i <= 9; i++){
        comb.push_back(i);
        backtrack(comb, sum + i, i+1, k, n, res);
        comb.pop_back();
    }

}

vector<vector<int>> combinationSum3(int k, int n) {
    vector<int> c;
    vector<vector<int>> result;

    int sum = 0;
    int i = 1;

    backtrack(c, sum, i, k, n, result);

    return result;

}


int main(){
    vector<vector<int>> vec = combinationSum3(3, 7);
    for (int i = 0; i < vec.size(); i++){
        for (int j = 0; j < vec[i].size(); j++){
            cout<< vec[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}