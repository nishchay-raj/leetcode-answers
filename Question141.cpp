#include<iostream>
#include<unordered_map>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

bool hasCycle(ListNode *head) {
    // HASMAP APPROACH - TAKES MORE TIME

    // unordered_map<ListNode*, int> rep;
    // ListNode* node = head;
    
    // if(!node){return false;}

    // while (rep[node] <= 2){
    //     if (rep[node] == 2){
    //         return true;
    //     }
    //     rep[node]++;
    //     if(node->next == nullptr){return false;}
    //     else{node = node->next;}
    // }
    // return false;

    ListNode* slow = head;
    ListNode* fast = head;

    while (fast && fast->next){
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast){
            return true;
        }
    }
    return false;
    
}

int main(){
    return 0;
}