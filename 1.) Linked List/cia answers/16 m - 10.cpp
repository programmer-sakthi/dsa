#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int dat)
    {
        data=dat;
        next=nullptr;
    }
};

class LinkedList
{

    private:
        Node *tail;

    public:
        LinkedList()
        {
            tail=nullptr;
        }
    
        void append(int data)
        {
            Node *newNode=new Node(data);
            if(tail==nullptr)
            {
                tail=newNode;
                tail->next=tail;
            }
            else
            {
                newNode->next=tail->next;
                tail->next=newNode;
                tail=newNode;
            }
        }

        void display()
        {
            Node *temp=tail->next;
            do
            {
                cout<<temp->data<<" ";
                temp=temp->next;
            } while (temp!=tail->next);
                      
        }

        void swap()
        {
            int temp=tail->data;
            tail->data=tail->next->data;
            tail->next->data=temp;
        }
};

int main()
{
    int n;
    cin>>n;
    LinkedList l;
    for(int i=0;i<n;i++)
    {
        int val;
        cin>>val;
        l.append(val);
    }
    l.display();
    l.swap();
    cout<<endl;
    l.display();
}