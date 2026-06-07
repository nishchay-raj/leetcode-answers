#include<iostream>
#include<vector>

using namespace std;

int maxProduct(vector<int>& nums) {
    int r = nums[0];
    int imax = r;
    int imin = r;

    for(int i = 1; i<nums.size(); i++){
        cout<< imax<< imin<<endl;
        if(nums[i] < 0){
            swap(imax, imin);
        }
        cout<< imax<< imin<<endl;
        imax = max(nums[i], nums[i]*imax);
        cout<<imax*nums[i]<<endl;
        imin = min(nums[i], nums[i]*imin);
        r = max(r, imax);
    }

    return r;
}

int main(){
    vector<int> vec = {-2,3,-4};
    cout<<maxProduct(vec);
}