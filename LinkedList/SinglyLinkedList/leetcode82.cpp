#include<bits/stdc++.h>
using namespace std;


 
 struct ListNode {
      int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
 };
 
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* curr = head;
        ListNode* prev = dummy;

        while(curr != nullptr){

            if(curr->next != nullptr && curr->val == curr->next->val){

                // Store duplicate value
                int duplicate = curr->val;

                // Skip all nodes with that value
                while(curr!=nullptr && curr->val == duplicate){
                    curr = curr->next;
                }

                // Connect prev to the node after duplicates
                prev->next = curr;

            }
            else{

                // Move prev forward
                prev = curr;

                // Move curr forward
                curr = curr->next;

            }

        }
        return dummy->next;
    }
    
};