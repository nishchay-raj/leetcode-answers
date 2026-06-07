#include<iostream>
#include<vector>
#include<queue>

using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};

Node* connect(Node* root) {
    if (!root){return nullptr;}
    Node* temp = root;
    queue<Node*> q;
    if(!temp->left){return root;}
    q.push(temp);
    while (!q.empty()){
        int qlen = q.size();
        vector<Node*> vec = {};
        for (int i = 0; i < qlen; i++){
            Node* node = q.front();
            vec.push_back(node);
            if(node->left){
                q.push(node->left);
                q.push(node->right);
            }
            q.pop();
        }

        int veclen = vec.size();

        for (int i = 0; i < veclen-1; i++){
            vec[i]->next = vec[i+1];
        }
        
    }

    return root;
    
}

int main(){
    return 0;
}