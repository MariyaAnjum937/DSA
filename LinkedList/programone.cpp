#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int data;
        Node *next = NULL;
};
int main(){

    Node* first = new Node();
    Node* second = new Node();
    Node* third = new Node();
    first->data = 1;
    second->data = 2;
    third->data = 3;


    first->next = second;
    second->next = third;

    cout<<first->data;
    cout<<first->next->data;
    cout<<second->next->data;



    return 0;
    
}