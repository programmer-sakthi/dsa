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

void display(Node *head)
{
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

void rdisplay(Node *head)
{
    Node *temp = head;
    while (temp->next)
        temp = temp->next;
    while (temp)
    {
        cout<<temp->data<<" ";
        temp = temp->prev;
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
        Node *temp = new Node(val, back);
        back->prev = temp;
        head = temp;
        back = head;
    }
    display(head);
    cout<<endl;
    rdisplay(head);
}