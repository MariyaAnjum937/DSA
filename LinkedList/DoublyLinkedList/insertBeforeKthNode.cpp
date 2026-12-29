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
int lengthofLL(ListNode* head){
    ListNode* temp = head;
    cnt = 0;
    while(temp != nullptr){
        cnt++;
        temp = temp->next;
    }
    return cnt;
}
ListNode* insertBeforeKthNode(ListNode* head, int x, int k){

    if(head == nullptr) return nullptr;
    if(k == 1){
        ListNode* newNode = new ListNode(x);
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        cnt++;
        return head;
    }
    ListNode* temp = head;
    for(int i=0; i<k-1; i++){
        temp = temp->next;
    }
    ListNode* newNode = new ListNode(x);
    newNode->next = temp;
    newNode->prev = temp->prev;
    temp->prev->next = newNode;
    temp->prev = newNode;
    cnt++;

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
    // Given a Doubly Linked List, a position K, and a value X, insert a new node immediately before the Kth node.
    vector<int> arr = {1,2,3,4,5};
    ListNode* head = makeDLL(arr);
    ListNode* newHead = insertBeforeKthNode(head, 23, 1);
    PrintLL(newHead);
    int length = lengthofLL(newHead);
    cout<<"the length of DLL is: "<<length<<endl;
    ListNode* neww = insertBeforeKthNode(newHead, 24, 3);
    PrintLL(newHead);
    int len = lengthofLL(neww);
    cout<<"the length of DLL is: "<<len<<endl;


}