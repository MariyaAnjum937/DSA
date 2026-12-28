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

ListNode* makeDLL(vector<int>& arr){
    if(arr.empty()) return nullptr;

    ListNode* head = new ListNode(arr[0]);
    ListNode* temp = head;

    for(int i=1; i<arr.size(); i++){
        ListNode* newNode = new ListNode(arr[i]);
        temp->next = newNode;
        newNode->prev = temp;
        temp = newNode;
    }
    return head;
}
ListNode* insertBeforeTail(ListNode* head, int x){

    if(head == nullptr) return nullptr;
    ListNode* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }

    ListNode* newNode = new ListNode(x);
    newNode->next = temp;
    newNode->prev = temp->prev;
    temp->prev->next = newNode;
    temp->prev = newNode;

    return head;
}
void PrintLL(ListNode* head){
    if(head == nullptr) return;

    ListNode* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<endl;
        temp = temp->next;
    }
}
int main(){
    // Given a Doubly Linked List and a value X, insert a new node immediately before the tail node.

    vector<int> arr = {1,2,3,4,5};
    ListNode* head = makeDLL(arr);
    ListNode* newHead = insertBeforeTail(head, 23);
    PrintLL(newHead);


}