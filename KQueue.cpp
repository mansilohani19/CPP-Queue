#include<iostream>
using namespace std ;
class kQueue{
    public:
    int n ; 
    int k ;
    int *arr ;
    int *front ;
    int *rear ;
    int freespot ;
    int *next ;
    kQueue(int n , int k){
        this->n = n ;
        this->k = k;
        arr = new int[n];
        front = new int[k];
        rear = new int[k];
        for(int i = 0 ; i<k ; i++){
            front[i] = -1 ;
            rear[i] = -1 ;
        }
        next = new int[n] ;
        freespot = 0 ;
        for(int i = 0 ; i<n ; i++){
            next[i] = i+1 ;
        }
        next[n-1] = -1 ;
    }

    void push(int data , int qn){
        if(freespot == -1){
            cout<<"the array is full"<<endl ;
            return ;
        }
        int index = freespot ;
        freespot = next[index];
        if(front[qn-1] == -1){
            front[qn-1] = index ;
        }
        else{
            next[rear[qn-1]] = index ;
        }
        next[index] = -1 ;
        rear[qn-1] = index ;
        arr[index] = data ;
    }
    int  pop(int qn){
        if(front[qn-1] == -1){
            cout<<"Queue is empty"<<endl ;
            return -1;
        }
        int index = front[qn-1] ;
        front[qn-1] = next[index] ;
        next[index] = freespot ;
        freespot = index ;
        return arr[index];
    }
};
int main(){
    kQueue q(5,3);
    q.push(10 , 1);
    q.push(12 , 2);
    q.push(13 , 1);
    cout<<q.pop(2);
    cout<<q.pop(2);
}