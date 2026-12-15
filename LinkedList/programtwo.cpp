#include <bits/stdc++.h>
using namespace std;

class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};


class Solution {
public:
    vector<int> LLTraversal(ListNode *head) {

        ListNode* temp = head;

        while(temp != nullptr){
            cout<<temp->data;
            temp = temp->next;
        }
    }
};