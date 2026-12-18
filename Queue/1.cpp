#include<bits/stdc++.h>
using namespace std;

int main(){

    queue<int> q;

    q.push(10);
    q.push(11);
    q.push(12);
    q.push(13);

    cout<<"the size of the queue is: "<<q.size()<<endl;
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }

    cout<<"the size of the queue is: "<<q.size()<<endl;
}