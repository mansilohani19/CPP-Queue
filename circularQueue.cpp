#include <iostream>
using namespace std;
class circularQueue
{
public:
    int *arr;
    int front;
    int rear;
    int size;
    circularQueue(int size)
    {
        this->size = size;
        arr = new int[size];
        front = -1;
        rear = -1;
    }
    void push(int value)
    {
        if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1)))
        {
            cout << "Queue is full" << endl;
            return;
        }
        else if (front == -1)
        {
            front = rear = 0;
            arr[rear] = value;
        }
        else if (rear == size - 1 && front != 0)
        {
            rear = 0;
            arr[rear] = value;
        }
        else
        {
            rear++;
            arr[rear] = value;
        }
    }
    void pop()
    {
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
        else if (front = size - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }
    void display()
    {
        for (int i = front; i < rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main()
{
    circularQueue q(5);
    q.push(2);
    q.push(2);
    q.push(2);
    q.push(2);
    q.push(2);
    q.push(2);
    q.display();
    q.pop();
}