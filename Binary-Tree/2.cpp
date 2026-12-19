#include <bits/stdc++.h>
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

TreeNode* insertNode(TreeNode* root, int val){

    TreeNode* newnode = new TreeNode(val);

    if(root == nullptr){
        return newnode;
    }
    if(val < root->val){
        root->left = insertNode(root->left, val);

    }else{
        root->right = insertNode(root->right, val);

    }
    return root;

}
TreeNode* deleteNode(TreeNode* root, int val){
    
}
void inorder(TreeNode* root){
    if(root==nullptr) return;

    inorder(root->left);
    cout<<root->val<<"   ";
    inorder(root->right);
}
int main(){

    TreeNode* root = nullptr;
    root = insertNode(root, 20);
    insertNode(root,10);
    insertNode(root,30);
    insertNode(root,40);
    insertNode(root,5);
    inorder(root);
    
}