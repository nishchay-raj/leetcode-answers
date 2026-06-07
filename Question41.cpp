#include<iostream>
#include<vector>
#include<algorithm>
#include<set>

using namespace std;

int firstMissingPositive(vector<int>& nums) {
    set<int> s(nums.begin(), nums.end());
    vector<int> num(s.begin(), s.end());
    int result = 1;
    int n = num.size();
    int i;
    for(i = 0; i < n; i++){
        if(num[i] > 0){
            break;
        }
    }
    for(int j = i; j<n; j++){
        if(result != num[j]){
            return result;
        }
        else{
            result++;
        }
    }
    return result;
}

int main(){
    vector<int> n = {2,1,2,1};
    cout<<firstMissingPositive(n);

    return 0;
}