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

TreeNode* maketree(unordered_map<int, int>& map, vector<int>& inorder, vector<int>& postorder, int start, int end, int& postind){
    if(start > end){return nullptr;}

    int nodeval = postorder[postind--];
    TreeNode* node = new TreeNode(nodeval);

    int index = map[nodeval];

    node->right = maketree(map, inorder, postorder, index+1, end, postind);
    node->left = maketree(map, inorder, postorder, start, index-1, postind);

    return node;
}

TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    int n = inorder.size();
    int postind = n-1;
    unordered_map<int, int> map;

    for (int i = 0; i < n; i++){
        map[inorder[i]] = i;
    }

    return maketree(map, inorder, postorder, 0, n-1, postind);

}

int main(){
    return 0;
}