#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node *next;
};
class queue
{
public:
    node *n;
    node *front;
    node *rear;
    queue()
    {
        front = NULL;
        rear = NULL;
        n = NULL;
    }
    void push(int val)
    {
        if (front == NULL)
        {
            n = new node();
            n->data = val;
            n->next = NULL;
            front = n;
            rear = n;
        }
        else
        {
            node *temp = new node();
            temp->data = val;
            temp->next = NULL;
            n->next = temp;
            n = n->next;
            rear = n;
        }
    }
    void pop()
    {
        if (front == rear)
        {
            cout << "the queue is empty" << endl;
            return;
        }
        node *temp = front;
        front = front->next;
        n = front;
        delete temp;
        if (front == NULL)
        {
            rear == NULL;
        }
    }
    void display()
    {
        node *temp = front;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main()
{
    queue q;
    q.push(2);
    q.display();
}