#include <bits/stdc++.h>
using namespace std;

 class ListNode{
    public:
        int data;
        ListNode* next = nullptr;
        ListNode(int x){
            data = x;
        }
};

bool search(ListNode* head, int k){

    if(head == nullptr) return false;
    ListNode* temp = head;
    while(temp != nullptr && temp->data != k){
        temp = temp->next;
    }
    if(temp == nullptr) return false;
    if(temp->data == k) return true;
    return false;


}

int main(){


    // finding the length of the linked list
    ListNode* node1 = new ListNode(1);
    ListNode* head = node1;
    
    ListNode* node2 = new ListNode(2);
    node1->next = node2;
    ListNode* node3 = new ListNode(3);
    node2->next = node3;
    ListNode* node4 = new ListNode(4);
    node3->next = node4;

    int target = 9;
    if(search(head, target)) cout<<"true";
    else cout<<"false";

    



}