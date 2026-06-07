#include<iostream>
#include<vector>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode* sortedArrayToBST(vector<int>& nums) {
    int n = nums.size();
    
    TreeNode* root = new TreeNode(nums[n/2]);
    TreeNode* node = root;

    // [-10,-3,0,5,9]

    for (int i = n/2-1; i >= 0; i--){
        TreeNode* curr = new TreeNode(nums[i]);
        node->left = curr;
        node = node->left;
    }
    node->left = nullptr;
    node->right = nullptr;

    node = root;
    for (int i = n/2+1; i < n; i++){
        TreeNode* curr = new TreeNode(nums[i]);
        node->right = curr;
        node = node->right;
    }
    node->left = nullptr;
    node->right = nullptr;
    
    return root;
}

int main(){
    return 0;
}