#include<iostream>
#include<queue>
#include<climits>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

int maxLevelSum(TreeNode* root) {
    pair<int,int> maxsum = {INT_MIN, 0};
    queue<TreeNode*> q;
    q.push(root);
    int lvlcount = 1;
    
    while (!q.empty()){
        int lvlsum = 0;
        int elemcount = q.size();
        
        while (elemcount){
            TreeNode* temp = q.front();
            if (temp->left){
                q.push(temp->left);
            }
            if (temp->right){
                q.push(temp->right);
            }

            lvlsum += temp->val;
            q.pop();
            elemcount--;
            
        }

        if (maxsum.first < lvlsum){
            maxsum.first = lvlsum;
            maxsum.second = lvlcount;
        }

        lvlcount++;
        
        
    }

    return maxsum.second;
    
}

int main(){
    return 0;
}
