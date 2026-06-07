#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>

using namespace std;

class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};

Node* cloneGraph(Node* node) {
    if(!node){return nullptr;}
    queue<Node*> q;
    Node* root = new Node(node->val);
    q.push(node);
    unordered_map<Node*, Node*> map;
    map[node] = root;

    while (!q.empty()){
        Node* front = q.front();
        q.pop();

        for (int i = 0; i < front->neighbors.size(); i++){
            if (map.count(front->neighbors[i])){
                map[front]->neighbors.push_back(map[front->neighbors[i]]);
            }
            else{
                Node* newnode = new Node(front->neighbors[i]->val);
                q.push(front->neighbors[i]);
                map[front->neighbors[i]] = newnode;
                map[front]->neighbors.push_back(newnode);
            }
        }
    }

    return root;
    
}