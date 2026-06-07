#include<iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* curr = head;
    ListNode* temp = curr->next;

    if(!curr || !temp){return head;}

    
    while (temp->next){
        curr->next = nullptr;
        ListNode* ptr = temp;

        temp = temp->next;
        curr = ptr->next;
        curr = ptr;

    }

    return temp;
    
}

int main(){
    return 0;
}