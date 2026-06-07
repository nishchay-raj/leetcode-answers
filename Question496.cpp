#include<iostream>
#include<vector>

using namespace std;

vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    vector<int> res;
    for (int i = 0; i < nums1.size(); i++){
        int j =0;
        while (nums1[i]!=nums2[j]){
            j++;
        }
        int equalindex = j;

        while (j<nums2.size()){
            if (nums2[equalindex] < nums2[j]){
                res.push_back(nums2[j]);
                break;
            }
            j++;
        }
        if (j == nums2.size()){
            res.push_back(-1);
        }
        
    }

    return res;
    
}

int main(){
    vector<int> n1 = {4,1,2};
    vector<int> n2 = {1,3,4,2};

    vector<int> r = nextGreaterElement(n1, n2);

    for (int i = 0; i < r.size(); i++)
    {
        cout<< r[i];
    }
    
    return 0;
}