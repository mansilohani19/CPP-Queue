#include<iostream>
#include<stack>
#include<queue>
using namespace std ;
queue<int> modifyQueue(queue<int> &q , int k){
    stack<int> s ;
    queue<int> ans ;
    int count = 0 ;
    while(count != k){
        s.push(q.front()) ;
        q.pop();
        count++ ;
    }
    while(!s.empty()){
        ans.push(s.top()) ;
        s.pop();
    }
    while(!q.empty()){
        ans.push(q.front());
        q.pop();
    }
     return ans;
}
int main(){
    queue<int> qb ;
    qb.push(1);
    qb.push(2);
    qb.push(3);
    qb.push(4);
    qb.push(5);
    queue<int> q = modifyQueue(qb , 4) ;
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }



}