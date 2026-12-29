// Given a pointer to a node in a Doubly Linked List and a value X, insert a new node immediately before that node.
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



ListNode* insertBeforeNode(ListNode* node, int x){

    ListNode* newnode = new ListNode(x);
    newnode->next = node;
    newnode->prev = node->prev;
    if(node->prev != nullptr) node->prev->next = newnode;
    
    node->prev = newnode;


}
