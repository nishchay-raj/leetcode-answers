#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<set>

using namespace std;
//POSSIBLY GOOD CODE

vector<vector<int>> threeSum(vector<int>& nums){
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());

    int n = nums.size();

    for (int i = 0; i < n-2; i++){
        if (i>0){
            if (nums[i] == nums[i-1]){
                continue;
            }
        }

        int l = i+1;
        int r = n-1;

        while (r > l){
            int sum = nums[i]+nums[l]+nums[r];
            if (sum == 0){
                result.push_back({nums[i], nums[l], nums[r]});
                l++;
                while (nums[l] == nums[l-1] && l < r){
                    l++;
                }
                
            }
            if (sum > 0){
                r--;
            }
            if (sum < 0){
                l++;
            }
        }
    }

    return result;
    
}


void main(){

}


//BRUTE FORCE AND ASS CODE

// vector<vector<int>> threeSum(vector<int>& nums) {
//     vector<vector<int>> res = {};
//     unordered_map<int, int> map;

//     sort(nums.begin(), nums.end());

//     int negend = NULL;

//     for (int i = 0; i < nums.size(); i++){
//         if (nums[i]< 0){
//             negend = i;
//         }
        
//         map[nums[i]]++;
//     }

//     if (negend == NULL && map[0] > 2){
//         return {{0,0,0}};
//     }

//     if(map[0] > 2){
//         res.push_back({0,0,0});
//     }
    

//     for (int i = 0; i <= negend; i++){
//         for (int j = negend+1; j < nums.size(); j++){
//             int key = -(nums[i] + nums[j]);
//             map[nums[i]]--;
//             map[nums[j]]--;
//             if (map[key] > 0){
//                 res.push_back({nums[i], key, nums[j]});
//             }
//             map[nums[i]]++;
//             map[nums[j]]++;
//         }
//     }

//     for (int i = 0; i < res.size(); i++){
//         sort(res[i].begin(), res[i].end());
//     }
    
//     set<vector<int>> unique(res.begin(), res.end());

//     vector<vector<int>> result(unique.begin(), unique.end());

//     return result;
    
// }

// int main(){
//     vector<int> n = {-1,1,2,-2};
//     vector<vector<int>> v = threeSum(n);

//     for (int i = 0; i < v.size(); i++){
//         for (int j = 0; j < 3; j++){
//             cout<< v[i][j]<< " ";
//         }
//         cout<< endl;
        
//     }
    
//     return 0;
// }