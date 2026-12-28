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
ListNode* arrToDDL(vector<int>& arr){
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

void PrintLL(ListNode* head){
    if(head == nullptr) return;

    ListNode* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<endl;
        temp = temp->next;
    }
}
int main(){
    // converting the given array elements to doubly linked list

    vector<int> arr = {1,2,3,4,5};

    ListNode* head = arrToDDL(arr);

    PrintLL(head);
    
}