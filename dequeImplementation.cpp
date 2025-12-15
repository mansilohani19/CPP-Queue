#include<iostream>
using namespace std ;
class deque{
    public:
    int *arr ;
    int front ; 
    int rear ; int size ;
    deque(int s){
        size = s ;
        front = -1 ;
        rear = -1 ;
        arr = new int[size];
    }

    void push_front(int val){
        if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1))){
            cout<<"Queue is full"<<endl ;
            return;
        }
        else if(front == -1 ){
            front = rear = 0 ;
            
        }
        else if(front == 0 && rear != size-1){
            front = size-1 ;
            
        }
        else{
            front--;
           
        }
        arr[front] = val ;
    }

    void push_rear(int val){
        if ((front == 0 && rear == size - 1) || ( front != 0 && rear == (front - 1) % (size - 1)))
        {
            cout << "Queue is full" << endl;
            return;
        }
        else if (front == -1)
        {
            front = rear = 0;
            
        }
        else if (rear == size - 1 && front != 0)
        {
            rear = 0;
            
        }
        else
        {
            rear++;
            
        }
        arr[rear] = val ;
    }

    void pop_front(){
        if (front == -1)
        {
            cout << "the queue is empty " << endl;
            return;
        }
        int ans = arr[front];
        arr[front] = -1;
        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == size - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }
    void pop_rear(){
        if (rear == -1)
        {
            cout << "the queue is empty " << endl;
            return;
        }
        int ans = arr[rear];
        arr[rear] = -1;
        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = size-1 ;
        }
        else
        {
            rear--;
        }
    }

    void display(){
        if (front == -1) {
            cout << "Queue is empty" << endl;
            return;
        }
    
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout << endl;
    }
    
};
int main(){
    deque dq(5);   
    deque dq(5);
    dq.push_rear(10);  
    dq.push_rear(20); 
    dq.push_rear(30);  
    dq.push_rear(40);  
    
    dq.pop_front();   
    dq.pop_front();   
    
    dq.push_rear(50);  
    dq.push_rear(60);  
    dq.push_rear(70); 
    

}