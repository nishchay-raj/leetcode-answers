#include<iostream>
#include<stack>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

bool isPalindrome(ListNode* head) {
    ListNode* node = head;
    stack<int> st;
    
    while (node){
        st.push(node->val);
        node = node->next;
    }

    node = head;

    while (node){
        int key = st.top();
        st.pop();

        if (node->val != key){
            return false;
        }

        node = node->next;
    }

    return true;
}

int main(){
    return 0;
}