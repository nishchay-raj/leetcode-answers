#include<iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    ListNode *temp1, *temp2, *result, *prev;
    temp1 = list1;
    temp2 = list2;

    if(temp1==nullptr && temp2 != nullptr){return temp2;}
    else if(temp1!=nullptr && temp2 == nullptr){return temp1;}
    else if(temp1==nullptr && temp2 == nullptr){return nullptr;}

    result = (temp1->val <= temp2->val)? temp1:temp2;

    while (temp1 != nullptr && temp2 != nullptr){
        if (temp1->val <= temp2->val){
            while (temp1->val<= temp2->val){
                prev = temp1;
                temp1 = temp1->next;
                if (temp1==nullptr){
                    break;
                }
                
            }
            prev->next = temp2;
        }
        else{
            while (temp2->val<temp1->val){
                prev = temp2;
                temp2 = temp2->next;
            }
            prev->next = temp1;
        }
    }
    return result;
}

int main(){
    ListNode *lol1 = new ListNode(5);
    // ListNode *lol2 = new ListNode(2);
    // lol1->next = lol2;
    // ListNode *lol3 = new ListNode(4);
    // lol2->next = lol3;
    lol1->next = nullptr;

    ListNode *lmao1 = new ListNode(1);
    ListNode *lmao2 = new ListNode(3);
    lmao1->next = lmao2;
    ListNode *lmao3 = new ListNode(4);
    lmao2->next = lmao3;
    lmao3->next = nullptr;

    ListNode *re = mergeTwoLists(lol1, lmao1);

    while (re != nullptr){
        cout<< re->val;
        cout<< ",";
        re = re->next;
    }
    

    return 0;
}