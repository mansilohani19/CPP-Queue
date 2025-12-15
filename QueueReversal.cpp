#include<iostream>
#include<queue>
using namespace std ;
void reversal(queue<int> &q){
    if(q.empty()){
        return ;
    }
    int num = q.front();
    q.pop();
    reversal(q);
    q.push(num);
}
void display(queue<int> q){
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }cout<<endl ;
}
int main(){
    queue<int> q ;
    q.push(4);
    q.push(3);
    q.push(1);
    q.push(10);
    q.push(2);
    q.push(6);
    reversal(q);
    display(q);
}