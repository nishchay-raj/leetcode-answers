#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<set>

using namespace std;

vector<vector<int>> fourSum(vector<int>& nums, int target) {
    sort(nums.begin(), nums.end());

    unordered_map<int, int> map;

    int n = nums.size();

    for (int i = 0; i < n; i++){
        map[nums[i]]++;
    }


    if(n < 4){return {};}
    vector<vector<int>> res;

    for (int i = 0; i <= n-4; i++){
        map[nums[i]]--;
        for (int j = i+1; j <= n-3; j++){
            map[nums[j]]--;
            int left = 0;
            int right = n-1;

            while (left < right){

                while (map[nums[left]] == 0){
                    left++;
                }
                while (map[nums[right]] == 0){
                    right--;
                }

                if (left == right){
                    break;
                }
                
                
                int sum = nums[i] + nums[j] + nums[left] + nums[right];
                if (sum == target){
                    res.push_back({nums[i] , nums[j] ,nums[left], nums[right]});
                    left++;
                    right--;
                }
                else if (sum > target){
                    right--;
                }
                else if (sum < target){
                    left++;
                }

            }

            map[nums[j]]++;
            
        }

        map[nums[i]]++;
        
    }

    if (map[0] > 3){
        res.push_back({0,0,0,0});
    }

    for (int i = 0; i < res.size(); i++){
        sort(res[i].begin(), res[i].end());
    }
    
    set<vector<int>> unique(res.begin(), res.end());

    vector<vector<int>> result(unique.begin(), unique.end());

    return result;

}

int main(){
    vector<int> vec = {-5,5,4,-3,0,0,4,-2};
    vector<vector<int>> v = fourSum(vec, 4);

    for (int i = 0; i < v.size(); i++){
        for (int j = 0; j < 4; j++){
            cout<< v[i][j]<<" ";
        }
        cout<< endl;
        
    }
    
    return 0;
}