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

        void display(int n)
        {
            int c=0,mid;
            if(n%2!=0)
                mid=(n/2)+1;
            Node *temp=tail->next;
            do
            {
                cout<<temp->data<<" ";
                temp=temp->next;
                if(c==mid)
                    cout<<"\n"; 
            } while (temp!=tail->next);
                      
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
    l.display(n);
}