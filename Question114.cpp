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

void preorder(TreeNode* root, vector<TreeNode*>& preordervec){
    if (!root){return;}

    preordervec.push_back(root);
    preorder(root->left, preordervec);
    preorder(root->right, preordervec);
    
}

void flatten(TreeNode* root) {
    vector<TreeNode*> vec = {};
    preorder(root, vec);

    TreeNode* temp = vec[0];
    int n = vec.size();

    for (int i = 1; i < n; i++){
        TreeNode* node = vec[i];
        temp->right = node;
        temp->left = nullptr;
        temp = node;
    }
    temp->left = nullptr;
    root = vec[0];
}

int main(){
    return 0;
}