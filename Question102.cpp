#include<iostream>
#include<vector>
#include<queue>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

vector<vector<int>> levelOrder(TreeNode* root) {
    if(!root){return {};}
    vector<vector<int>> result;
    vector<int> vec;
    queue<TreeNode*> Q;

    Q.push(root);
    
    while (!Q.empty()){
        vec = {};
        int len = Q.size();
        
        for (int i = 0; i < len; i++){
            TreeNode* node = Q.front();
            if(node->left){Q.push(node->left);}
            if(node->right){Q.push(node->right);}
            vec.push_back(node->val);
            Q.pop();
        }

        result.push_back(vec);

    }

    return result;
    
}