#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// ListNode* reverse(ListNode* head){

//     ListNode *cur = head;
//     ListNode *temp;
//     ListNode *prev = nullptr;

//     while (cur){
//         temp = cur->next;
//         cur->next = prev;
//         prev = cur;
//         cur = temp;
//     }
    
//     return prev;
    
// }

ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummyHead = new ListNode(0);  // Start of result list
    ListNode* current = dummyHead;
    int carry = 0;

    while (l1 != nullptr || l2 != nullptr || carry > 0) {
        int sum = carry;
        if (l1 != nullptr) {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2 != nullptr) {
            sum += l2->val;
            l2 = l2->next;
        }

        carry = sum / 10;
        current->next = new ListNode(sum % 10);
        current = current->next;
    }

    return dummyHead->next;
}

int main(){
    ListNode *lol1 = new ListNode(2);
    ListNode *lol2 = new ListNode(4);
    lol1->next = lol2;
    ListNode *lol3 = new ListNode(3);
    lol2->next = lol3;
    lol3->next = nullptr;

    ListNode *lmao1 = new ListNode(5);
    ListNode *lmao2 = new ListNode(6);
    lmao1->next = lmao2;
    ListNode *lmao3 = new ListNode(4);
    lmao2->next = lmao3;
    lmao3->next = nullptr;

    addTwoNumbers(lol1, lmao1);
    return 0;
}
