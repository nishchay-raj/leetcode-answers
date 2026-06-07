#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

vector<int> n;

vector<int> inorderTraversal(TreeNode* root) {
    TreeNode* cur = root;

    if (root==nullptr){return {};}
    inorderTraversal(root->left);
    pushnums(root);
    inorderTraversal(root->right);
    
}

void pushnums(TreeNode* node){
    n.push_back(node->val);
}

void main(){

}