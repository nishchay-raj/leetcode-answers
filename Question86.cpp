#include<iostream>

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* partition(ListNode* head, int x) {
    ListNode* bighead = new ListNode(0, nullptr);
    ListNode* smolhead = new ListNode(0, nullptr);

    ListNode* big = bighead;
    ListNode* smol = smolhead;

    while (head){
        if (head->val < x){
            smol->next = head;
            smol = smol->next;
        }
        else{
            big->next = head;
            big = big->next;
        }

        head = head->next;
        
    }

    smol->next = bighead->next;
    big->next = nullptr;

    return smolhead->next;
    
}