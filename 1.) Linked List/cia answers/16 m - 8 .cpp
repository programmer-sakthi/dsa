#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node *prev;

    Node(int dat)
    {
        data = dat;
        next = nullptr;
        prev = nullptr;
    }

    Node(int dat, Node *nex)
    {
        data = dat;
        next = nex;
        prev = nullptr;
    }

    Node(int dat, Node *pre, Node *nex)
    {
        data = dat;
        next = nex;
        prev = pre;
    }
};

void deleteByPos(Node *&head, int pos)
{
    int c=0;
    Node* temp=head;
    if(pos==1)
    {
        head=head->next;
        head->prev=nullptr;
        return ;
    }
    while(temp)
    {
        ++c;
        if(c==pos)
        {
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            break;
        }
        temp=temp->next;
    }
}

void display(Node *head)
{
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main()
{
    int n, val;
    cin >> n;
    cin >> val;
    Node *head = new Node(val);
    Node *back = head;
    for (int i = 1; i < n; i++)
    {
        cin >> val;
        Node *temp = new Node(val);
        temp->prev=back;
        back->next=temp;
        back = temp;
    }
    cin>>val;
    deleteByPos(head,val);
    display(head);
    cout<<endl;
}