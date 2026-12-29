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

ListNode* delKthNode(ListNode* head, int k){
    if(head == nullptr) return nullptr;
    if(k == 1) {
        ListNode* temp = head;
        if(temp->next != nullptr){
            head = temp->next;
            head->prev = nullptr;
            delete temp;
            return head;
        }
        // only one node to delete
        delete temp;
        return nullptr;
    }

    ListNode* temp = head;
    for(int i=0; i<k-1; i++){
        // if my k is greater than the length of list we must return the head;
        if(temp == nullptr) return head;
        temp = temp->next;
    }
    // reached the desired node (temp) to delete

    //if the temp is the last node
    if(temp->next == nullptr){
        temp->prev->next = nullptr;
        delete temp;
        return head;
    }

    // not the last node
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
    return head;


    
}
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

void PrintLL(ListNode* head){
    if(head == nullptr) return;

    ListNode* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<endl;
        temp = temp->next;
    }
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
int main() {
    vector<int> arr = {10, 20, 20, 40, 50, 60};

    ListNode* head = makeDLL(arr);

    cout << "Original DLL:" << endl;
    PrintLL(head);

    head = delKthNode(head, 6);

    cout << "\nDLL after deleting :" << endl;
    PrintLL(head);

    cout << "\nLength: " << lengthofLL(head) << endl;

    return 0;
}