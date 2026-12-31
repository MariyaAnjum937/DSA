#include <bits/stdc++.h>
using namespace std;
class ListNode{
    public:
        ListNode* prev;
        int data;
        ListNode* next;

        ListNode(int x){
            data = x;
            prev = nullptr;
            next = nullptr;
        }
};

ListNode* reverseDLLinPlace(ListNode* head){

    if(head == nullptr) return nullptr;

        ListNode* temp = head;

        while(temp != nullptr){

            swap(temp->prev, temp->next);

            head = temp;

            
            temp = temp->prev;
        }

        return head;
}
ListNode* reverseDLLusingStack(ListNode* head){

    if(head->prev == nullptr && head->next == nullptr) return head;

    ListNode* temp = head;

    stack<int> st;

    while(temp != nullptr){
        st.push(temp->data);
        temp = temp->next;
    }

    temp = head;
    
    // now putting back the stack elements in the DDL

    while(temp != nullptr){
        
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
}

