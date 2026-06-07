#include<iostream>
#include<vector>
#include<stack>
// BULLSHIT ASS QUESTION I HATE YOU

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

bool bstsearch(TreeNode* root,  int k){
    TreeNode* node = root;
    while (node){
        if (node->val == k){
            return true;
        }
        else if(node->val < k){
            node = node->right;
        }
        else{node = node->right;}
    }
    return false;
    
}

// TreeNode* createBST(vector<int> v){
//     TreeNode* root = new TreeNode(v[0]);
//     TreeNode* node = root;

//     for (int i = 1; i < v.size(); i++){
//         while (node){
//             if (node->val < v[i]){
//                 if(node->right!=nullptr){
//                     node = node->right;
//                 }
//                 else{
//                     TreeNode* r = new TreeNode(v[i]);
//                     r->left = r->right = nullptr;
//                     r = node->right;
//                     break;
//                 }
//             }
//             else{
//                 if (node->left!=nullptr){
//                     node = node->left;
//                 }
//                 else{
//                     TreeNode* l = new TreeNode(v[i]);
//                     l->left = l->right = nullptr;
//                     l = node->left;
//                     break;
//                 }
//             }
//         }
//         node = root;
//     }
    
//     return root;
// }

bool findTarget(TreeNode* root, int k) {
    stack<TreeNode*> st;
    int temp = k;
    TreeNode* node = root;
    bool flag;

    while (node && !st.empty()){
        while (node){
            st.push(node);
            node = node->left;
        }
        node = st.top(); st.pop();
        flag = bstsearch(root, k-node->val);
        if (flag){
            return flag;
        }
        
        node = node->right;
        
    }
    return false;
}

int main(){
    vector<int> tre = {5,3,6,2,4,7};

    return 0;
}