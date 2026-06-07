#include<iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode* temp1 = head;
    ListNode* nth = head;

    int i=0;

    while (i < n){
        temp1 = temp1->next;
        i++;
    }

    if (temp1 == nullptr) {
        return head->next;
    }

    while (temp1->next){
        temp1 = temp1->next;
        nth = nth->next;
    }
    
    if (nth->next->next){
        nth->next = nth->next->next;
    }
    else{
        nth->next = nullptr;
    }

    return head;
    
    
}

int main(){
    return 0;
}