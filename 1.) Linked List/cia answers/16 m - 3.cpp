#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int dat)
    {
        data = dat;
        next = nullptr;
    }

    Node(int dat, Node *nex)
    {
        data = dat;
        next = nex;
    }
};

void swap(Node *&head, int a, int b)
{
    Node *temp = head;
    while (temp)
    {
        if (temp->data == a)
        {
            temp->data=b;
        }
        else if(temp->data == b)
        {
            temp->data=a;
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
    int n;
    cin >> n;
    int val;
    cin >> val;
    Node *head = new Node(val);
    for (int i = 1; i < n; i++)
    {
        cin >> val;
        Node *temp = new Node(val);
        temp->next = head;
        head = temp;
    }
    int a,b;
    cin>>a>>b;
    swap(head,a,b);
    display(head);
}