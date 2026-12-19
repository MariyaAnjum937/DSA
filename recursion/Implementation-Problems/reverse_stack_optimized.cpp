#include <bits/stdc++.h>
using namespace std;
void insertBottom(stack<int>& st, int el){
    if(st.empty()) {
        st.push(el);
        return;
    }

    int top = st.top();
    st.pop();
    insertBottom(st, el);
    st.push(top);
}
void reverseStack(stack<int>& st){
    if(st.empty()) return;
    
    int el = st.top();
    st.pop();

    reverseStack(st);
    insertBottom(st, el);


}
int main(){

    stack<int> st; 
    for(int x : {1, 2, 3, 4, 5}) st.push(x);
    reverseStack(st);
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}