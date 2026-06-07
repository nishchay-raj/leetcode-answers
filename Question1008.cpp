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

TreeNode* bstFromPreorder(vector<int>& preorder) {
    int n = preorder.size();
    TreeNode* root = new TreeNode(preorder[0]);
    root->left = nullptr;
    root->right = nullptr;
    TreeNode* temp;

    for (int i = 1; i < n; i++){
        temp = root;
        TreeNode* newnode = new TreeNode(preorder[i]);
        
        int flag = 1;

        while (flag){
            if (preorder[i] > temp->val){
                if (temp->right == nullptr){
                    temp->right = newnode;
                    newnode->left = nullptr;
                    newnode->right = nullptr;
                    flag = 0;
                }
                else{temp = temp->right;}
                
            }
            if (preorder[i] < temp->val){
                if (temp->left == nullptr){
                    temp->left = newnode;
                    newnode->left = nullptr;
                    newnode->right = nullptr;
                    flag = 0;
                }
                else{temp = temp->left;}
                
            }
            
        }
        
        
    }

    return root;
    
}

int main(){
    return 0;
}