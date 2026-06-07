#include<iostream>
#include<unordered_map>

using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};

Node* copyRandomList(Node* head) {
    if(!head){return nullptr;}

    unordered_map<Node*, Node*> map;

    Node* root = new Node(head->val);
    Node* tempog = head;
    Node* temp = root;
    map[head] = root;

    while (tempog->next){
        tempog = tempog->next;
        Node* newnode = new Node(tempog->val);
        temp->next = newnode;
        temp = temp->next;
        map[tempog] = temp;
    }
    temp->next = nullptr;

    temp = root;
    tempog = head;

    while (tempog){
        if (tempog->random){
            temp->random = map[tempog->random];
        }
        else{
            temp->random = nullptr;
        }
        temp = temp->next;
        tempog = tempog->next;
    }

    return root;
    
}