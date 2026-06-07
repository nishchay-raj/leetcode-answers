#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
    if(!root){return {};}
    vector<vector<int>> result;
    vector<int> vec;
    queue<TreeNode*> Q;

    Q.push(root);
    int counter = 0;
    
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
        if (counter%2!=0){
            reverse(vec.begin(), vec.end());
        }
        

        result.push_back(vec);
        counter++;

    }

    return result;
    
}