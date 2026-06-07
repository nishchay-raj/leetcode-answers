#include<iostream>
#include<stack>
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

void inordertrav(TreeNode* root){
    
}

int maxProduct(TreeNode* root) {
    stack<TreeNode*> s;
    s.push(root);
    vector<int> inorder;
    TreeNode* temp = s.top();
    
}