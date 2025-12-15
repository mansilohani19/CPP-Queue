#include<iostream>
using namespace std ;
class queue{
    public:
    int *arr ;
    int front ;
    int rear ;
    int size ;
    queue(int s ){
        size = s ;
        arr = new int [s] ;
        front = 0 ;
        rear = 0 ;
        
    }

    void push(int data){
        if(rear == size ){
           cout<< "Queue is full"<<endl ;
           return ;
        }
        arr[rear] = data ;
        rear++ ;
    }

    void pop(){
        if(front == rear) {
            cout<<"the queue is empty"<<endl; 
            return ;
        }
        else{
            arr[front] = -1 ;
            front++ ;
            if(front == rear ){
                front = 0 ;
                rear = 0 ;
            }
        }
        
    }
    bool isempty(){
        if(front == rear ){
            return true ;
        }
        else{
            return false ;
        }
    }
    int qfront(){
        if(front == rear){
            cout<<"\nthere is no element in the queue returning -1 "<<endl ;
            return -1 ;
        }
        else{
            return arr[front];
        }
    }
    void display(){
        for(int i = front ; i<rear ; i++){
            cout<<arr[i]<<" ";
            
        }cout<<endl ;
    }
};
int main(){
       queue q(5);
       cout<<q.qfront();
       q.push(2);
       q.push(1);
       q.push(5);
       q.push(0);
       q.push(7);
       q.pop();
       q.display();
       cout<<q.qfront();
}