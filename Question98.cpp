#include<iostream>
#include<vector>
#include<stack>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

void inorder(TreeNode* root, vector<int>& resvec){
    if (!root){return;}

    inorder(root->left, resvec);
    resvec.push_back(root->val);
    inorder(root->right, resvec);
    
}

bool isValidBST(TreeNode* root) {
    TreeNode* node = root;
    vector<int> resvec;
    inorder(root, resvec);

    for (int i = 0; i < resvec.size()-1; i++){
        if (resvec[i] > resvec[i+1]){
            return false;
        }
    }

    return true;

}

int main(){
    return 0;
}