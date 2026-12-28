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

int findLength(ListNode* head){

    if(head == nullptr) return 0;
    int cnt = 1;
    ListNode* temp = head;
    while(temp->next != nullptr){
        cnt = cnt + 1;
        temp = temp->next;
    }
    return cnt;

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

    int length = findLength(head);
    cout<<length<<endl;



}