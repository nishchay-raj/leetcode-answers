#include<iostream>

using namespace std;

//I HAVE NO IDEA WHAT IS THE DIFF IN THIS CODE AND THE SUBMITTED CODE, BOTH LOOK THE SAME WITH JUST DIFF VARIABLE NAMES
//AND ATP IM TOO TIRED TO GIVE A F

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* rotateRight(ListNode* head, int k) {
    int n = 0;
    ListNode* temp = head;
    if (!temp || !temp->next){return nullptr;}
    
    while (temp->next){
        n++;
        temp = temp->next;
    }

    temp->next = head;
    temp = head;

    for (int i = 0; i < n - (k%n); i++){
        temp = temp->next;
    }
    ListNode* newhead = temp->next;
    temp->next = nullptr;

    return newhead;
    
    
}

int main(){
    return 0;
}