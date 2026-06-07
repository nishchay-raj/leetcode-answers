#include<iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    ListNode* tempA = headA;
    ListNode* tempB = headB;

    int a,b;
    while (tempA){
        a++;
        tempA = tempA->next;
    }
    while (tempB){
        b++;
        tempB = tempB->next;
    }

    tempA = headA;
    tempB = headB;

    if (a>=b){
        for (int i = 0; i < a-b; i++){
            tempA = tempA->next;
        }
    }
    else{
        for (int i = 0; i < b-a; i++){
            tempB = tempB->next;
        }
    }

    while (tempA && tempB){
        if (tempA == tempB){
            return tempA;
        }
        else{
            tempA = tempA->next;
            tempB = tempB->next;
        }
    }
    return nullptr;
}

int main(){

}