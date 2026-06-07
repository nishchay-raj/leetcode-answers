#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode* maketree(vector<int>& preorder, vector<int>& inorder, unordered_map<int, int>& map, int inleft, int inright, int& preind){
    if(inleft > inright){return nullptr;}

    int nodeval = preorder[preind++];
    TreeNode* node = new TreeNode(nodeval);

    int index = map[nodeval];

    node->left = maketree(preorder, inorder, map, inleft, index-1, preind);
    node->right = maketree(preorder, inorder, map, index+1, inright, preind);

    return node;
}

TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
    int n = preorder.size();
    int index = 0;
    unordered_map<int, int> map;

    for (int i = 0; i < n; i++){
        map[inorder[i]] = i;
    }

    return maketree(preorder, inorder, map, 0, n-1, index);
    
}

int main(){
    return 0;
}