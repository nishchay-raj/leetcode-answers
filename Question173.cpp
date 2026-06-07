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

int ite = -1;

class BSTIterator {
    public:
    vector<TreeNode*> tree;
    BSTIterator(TreeNode* root) {
        inorder(root);
    }

    void inorder(TreeNode* root){
        if(!root){return;}

        inorder(root->left);
        tree.push_back(root);
        inorder(root->right);
    }
    
    int next() {
        ite++;
        return tree[ite]->val;
    }
    
    bool hasNext() {
        if (ite+1 < tree.size()){
            return true;
        }
        else{return false;}
        
    }
};