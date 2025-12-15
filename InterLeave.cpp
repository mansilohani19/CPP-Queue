#include<iostream>
#include<queue>
#include<stack>
using namespace std ;
queue<int> solution(queue<int> &q){
    queue<int> a ;
    int mid = q.size()/2 ;
    int num = q.front();
    for(int i = 0 ; i<mid ; i++){
        a.push(q.front());
        q.pop();
    }
    while(!a.empty()){
        q.push(a.front());
        a.pop();

        q.push(q.front());
        q.pop();
    }
    return q ;

}
int main(){
    queue<int> q ;
    q.push(11);
    q.push(12);
    q.push(13);
    q.push(14);
    q.push(15);
    q.push(16);
    q.push(17);
    q.push(18);
    queue<int>ans = solution(q);
    while(!ans.empty()){
        cout<<ans.front()<<" ";
        ans.pop();
    } 
}