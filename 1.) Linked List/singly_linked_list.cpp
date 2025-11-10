#include <iostream>
#include <vector>
using namespace std;

// creating a linked list

struct Node
{
    int data;
    Node *next;

    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

// converting a array to linked list

Node *converArrToLL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;
    for (int i = 1; i < (int)arr.size(); i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

// finding the length of the linked list

int lenofLL(Node *head)
{
    int c = 0;
    Node *temp = head;
    while (temp)
    {
        c += 1;
        temp = temp->next;
    }
    return c;
}

// checking if a element is present in the linked list

bool checkIfPresent(Node *head, int val)
{
    Node *temp = head;
    while (temp)
    {
        if (temp->data == val)
            return true;
        temp = temp->next;
    }
    return false;
}

// displaying the elemets of a linked list

void display(Node *head)
{
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// deleting the head of a linked list

Node *deleteHead(Node *head)
{
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}

// deleting the tail of a linked list

Node *deleteTail(Node *head)
{
    if (head == NULL || head->next == NULL)
        return NULL;
    Node *temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
    return head;
}

// deleting a node using position ( 1 based indexing )

Node *deleteNodeByPos(Node *head, int pos)
{
    if (pos == 1)
        return deleteHead(head);
    int c = 0;
    Node *temp = head;
    Node *prev = NULL;
    while (temp != NULL)
    {
        c += 1;
        if (c == pos)
        {
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

// deleting by a elemeent

Node *deleteNodeByEle(Node *head, int ele)
{
    if (head->data == ele)
        return deleteHead(head);
    Node *temp = head;
    Node *prev = NULL;
    while (temp != NULL)
    {
        if (ele == temp->data)
        {
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

// inserting a element at beginning

Node *insertAtBegin(Node *head, int val)
{
    return new Node(val, head);
}

// inserting at end

Node *insertAtEnd(Node *head, int val)
{
    if (head == NULL)
    {
        return new Node(val);
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    Node *newnode = new Node(val);
    temp->next = newnode;
    return head;
}

// inserting at given position (1 based indexing )

Node *insertAtPos(Node *head, int pos, int val)
{
    if (head == NULL && pos == 1)
        return new Node(val);
    else
        return NULL;
    if (pos == 1)
    {
        Node *temp = new Node(val, head);
        return temp;
    }
    int c = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        c++;
        if (c == pos - 1)
        {
            Node *x = new Node(val, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

int main()
{
    vector<int> arr = {2, 5, 8, 7};
    Node *head = converArrToLL(arr);
    display(head);
    // Node* head_deleted=deleteHead(head);
    // display(head_deleted);
    // Node* tail_deleted=deleteTail(head);
    // display(tail_deleted);
    // Node *pos_deleled = deleteNodeByPos(head, 7);
    // display(pos_deleled);
    // Node *pos_deleled = deleteNodeByEle(head, 10);
    // display(pos_deleled);
    // Node *head_inserted= insertAtBegin(head,10);
    // display(head_inserted);
}