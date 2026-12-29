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

ListNode* delNode(ListNode* head, ListNode* node){
    if(head == nullptr) return nullptr;
    if(node == nullptr) return nullptr;

    //tail node to delete
    if(node->next == nullptr) {
        if(node->prev != nullptr){
            //its a tail node to delete
            node->prev->next = nullptr;
            delete node;
            return head;
        }
        // only one node to delete (head)
        delete node;
        return nullptr;
    }
    if(node->prev == nullptr) {

        head = node->next;
        head->prev = nullptr;

        delete node;
        return head;
    }

    // neither a head or tail to delete (between head and tail)
    node->prev->next = node->next;
    node->next->prev = node->prev;
    delete node;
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

    // Find the node at position 3 (1-based indexing)
    ListNode* temp = head;
    int k = 3;

    for(int i = 1; i < k && temp != nullptr; i++) {
        temp = temp->next;
    }

    // Delete the node
    head = delNode(head, temp);

    cout << "\nDLL after deleting node at position " << k << ":" << endl;
    PrintLL(head);

    cout << "\nLength: " << lengthofLL(head) << endl;

    return 0;
}