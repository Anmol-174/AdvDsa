#include <bits/stdc++.h>
using namespace std;
class Queue
{
    public:
    int data[SIZE];
    int  front , rear;
    void intialize()
    {
        front = rear == -1;
    }
    void enqueue(int info)
    {
        if(rear == SIZE -1)
        {
            cout<<"Queue is full"<<endl;
            return;
        }
        if(front == -1)
        front = front + 1;
        rear = rear + 1;
        data[rear] = info;
    }
    int dequeue()
    {
        int item ;
        if(front == -1)
        {
            cout<<endl<<" Queue is empty"<<endl;
            return
        }
    }
    void traverse()
    {
        if(isEmpty())
        cout<<"Queue is empty"<<endl;
        return;
    }
    for (int i= front ; i<= rear; i++)
    {
        cout<<data[i]<<" ";
    }
    cout<<endl;
};
int main ()
{
    Queue Q;
    Q.initialize();
    int ch, info;
    {
        cout << "\n1 >  Enqueue"
              <<"\n2> Dequeue "
              <<"\n3 > Traverse "
              <<"\n4> isEmpty"
              <<"\n5> IsFull"
              <<"\n6> Exit"
              <<"\Enter ur choice";
              cin>>ch;
              switch(ch);
              {
                case 2:
                info = Q.dequeue();
                if(info != -1)
                {
                    cout
                }
              }
        
    }
}
