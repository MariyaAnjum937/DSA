#include <bits/stdc++.h>
using namespace std;
void reverseStack(stack<int>& st){
    if(st.empty()) return;

    int top = st.top();
    st.pop();
    reverseStack(st);

    stack<int> temp;
    while(!st.empty()){
        temp.push(st.top());
        st.pop();
    }
    st.push(top);
    while(!temp.empty()){
        st.push(temp.top());
        temp.pop();
    }


}
int main(){

    stack<int> st;
    st.push(5);
    st.push(4);
     st.push(3);
      st.push(2);
       st.push(1);
    reverseStack(st);
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }



}