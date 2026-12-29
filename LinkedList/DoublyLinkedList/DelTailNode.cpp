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

ListNode* delTailNode(ListNode* head){
    if(head == nullptr) return nullptr;


    ListNode* temp = head;

    while(temp->next != nullptr){
        temp = temp->next;
    }
    // we are the tail node now

    // only one node
    if(temp->prev == nullptr){
        delete temp;
        return nullptr;
    }

    // preserving the tail node to delete
    ListNode* tailNode = temp;
    tailNode->prev->next = nullptr;

    delete tailNode;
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
    vector<int> arr = {10};

    ListNode* head = makeDLL(arr);

    cout << "Original DLL:" << endl;
    PrintLL(head);

    head = delTailNode(head);

    cout << "\nDLL after deleting tail:" << endl;
    PrintLL(head);

    cout << "\nLength: " << lengthofLL(head) << endl;

    return 0;
}