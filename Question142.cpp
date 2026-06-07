#include<iostream>
#include<unordered_map>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

ListNode *detectCycle(ListNode *head) {
    if(!head){return nullptr;}
    unordered_map<ListNode*, int> map;
    ListNode* temp = head;

    while (temp){
        if(map.count(temp)>0){
            return temp;
        }
        map[temp]++;
        temp = temp->next;
    }

    return nullptr;
    
}