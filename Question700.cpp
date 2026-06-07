#include<iostream>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode* searchBST(TreeNode* root, int val) {
    TreeNode* node = root;

    if(!node){return nullptr;};

    while (node){
        if (val < node->val){
            node = node->left;
        }
        else if (val > node->val){
            node = node->right;
        }
        else{return node;}
    }

    return nullptr;
    
}

int main(){
    return 0;
}