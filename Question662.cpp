#include<iostream>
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

int widthOfBinaryTree(TreeNode* root) {
    if(!root){return 0;}
    queue<pair<TreeNode*, int>> q;
    TreeNode* node = root;
    q.push({root, 1});
    int maxwid = 1;
    int count = 1;

    while (!q.empty()){
        int s = q.size();
        int ini = 0;
        int last = 0;
        
        for (int i = 0; i < s; i++){
            TreeNode* top = q.front().first;
            if(i == 0){ini = q.front().second;}
            if(i == s-1){last = q.front().second;}
            q.pop();
            count++;
            if (top->left){
                q.push(pair(top->left, count+1));
            }
            count++;
            if(top->right){
                q.push(pair(top->right, count+2));
            }
        }

        maxwid = (last-ini+1)>maxwid?(last-ini+1):maxwid;

    }

    return maxwid;
    
}