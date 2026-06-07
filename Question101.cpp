#include<iostream>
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

bool isSymmetric(TreeNode* root) {
    TreeNode* pcurr = root->left;
    TreeNode* qcurr = root->right;
    stack<TreeNode*> pst;
    stack<TreeNode*> qst;

    if ((!pcurr && qcurr) || (pcurr && !qcurr)){return false;}
    
    while ((pcurr || !pst.empty()) && ( !qst.empty() || qcurr)){
        while (pcurr && qcurr){
            qst.push(qcurr);
            pst.push(pcurr);
            qcurr = qcurr->right;
            pcurr = pcurr->left;
            if ((!pcurr && qcurr) || (pcurr && !qcurr)){return false;}   
        }
        qcurr = qst.top(); qst.pop();
        pcurr = pst.top(); pst.pop();
        if (qcurr->val != pcurr->val){
            return false;
        }
        
        qcurr = qcurr->left;
        pcurr = pcurr->right;
        if ((!pcurr && qcurr) || (pcurr && !qcurr)){return false;}
    }
    
    return true;
}

int main(){
    return 0;
}