#include<bits/stdc++.h>
using namespace std;
class TreeNode{
    public:
    TreeNode* left = nullptr;
    int val;
    TreeNode* right = nullptr;
    TreeNode(int data){
        val = data;
    }

};
int main(){


    TreeNode* node1 = new TreeNode(10);
    TreeNode* node2 = new TreeNode(20);
    TreeNode* node3 = new TreeNode(30);
    TreeNode* root = node1;
    root->left = node2;
    root->right = node3;

    cout<<root->val<<endl;
    cout<<root->left->val<<endl;
    cout<<root->right->val;
    


}