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

void deleteTail(Node *&head)
{
    Node *temp = head;
    Node *prev = nullptr;
    while (temp->next)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = nullptr;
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
    Node *mover = head;
    for (int i = 1; i < n; i++)
    {
        cin >> val;
        Node *temp = new Node(val);
        mover->next = temp;
        mover = temp;
    }
    deleteTail(head);
    display(head);
}