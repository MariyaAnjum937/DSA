#include <bits/stdc++.h>
using namespace std;
int cnt;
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

ListNode* delHeadNode(ListNode* head){
    if(head == nullptr) return nullptr;

    ListNode* temp = head;
    head = temp->next;
    if(head != nullptr) head->prev = nullptr;
    
    delete temp;
    return head;
}

