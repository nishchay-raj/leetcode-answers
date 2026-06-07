#include<iostream>
#include<queue>
#include<vector>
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


int maxDepth(TreeNode* root) {
    queue<TreeNode*> q;
    int curlvl = 0;
    
    if (!root){return 0;}
    q.push(root);

    while (!q.empty()){
        int len = q.size();
        for (int i = 0; i < len; i++){
            TreeNode* node = q.front();
            q.pop();

            if (node->left!=nullptr){
                q.push(node->left);
            }

            if(node->right!=nullptr){
                q.push(node->right);
            }
        }
        curlvl++;
    }
    
    return curlvl;

}

int main(){
    return 0;
}