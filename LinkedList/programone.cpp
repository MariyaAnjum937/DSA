#include <bits/stdc++.h>
using namespace std;
class ListNode{
    public:
        int data;
        ListNode *next = NULL;

        ListNode(int x, ListNode* add){
            data = x;
            next = add;
        }
        
};
int main(){

    ListNode* fourth = new ListNode(4, nullptr);
    ListNode* third = new ListNode(3, fourth);
    ListNode* second = new ListNode(2, third);
    ListNode* first = new ListNode(1, second);

    ListNode* head = first;
    

    

    



    return 0;
    
}