#include <iostream>

using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
    Node* prev;

    Node()
    {
        next=nullptr;
        prev=nullptr;
    }
};

// Circular Singly Linked List class
class CircularSinglyLinkedList {
private:
    Node* tail;
public:
    CircularSinglyLinkedList() : tail(nullptr) {}

    // Function to add a node at the end of the list
    void append(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        if (tail == nullptr) {
            tail = newNode;
            tail->next = tail;
        } else {
            newNode->next = tail->next;
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Function to display the list
    void display() {
        if (tail == nullptr) {
            cout << "The list is empty." << endl;
            return;
        }
        Node* temp = tail->next;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != tail->next);
        cout << endl;
    }

    // Function to delete a node by value
    void deleteNode(int value) {
        if (tail == nullptr) {
            cout << "The list is empty." << endl;
            return;
        }
        Node* current = tail->next;
        Node* previous = tail;
        do {
            if (current->data == value) {
                if (current == tail->next && current == tail) {
                    // Only one node in the list
                    tail = nullptr;
                } else {
                    previous->next = current->next;
                    if (current == tail) {
                        tail = previous;
                    }
                }
                delete current;
                return;
            }
            previous = current;
            current = current->next;
        } while (current != tail->next);
        cout << "Node with value " << value << " not found." << endl;
    }

    // Destructor to clean up memory
    ~CircularSinglyLinkedList() {
        if (tail == nullptr) return;
        Node* current = tail->next;
        while (current != tail) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
        delete tail;
        tail = nullptr;
    }
};

int main() {
    CircularSinglyLinkedList csll;
    csll.append(10);
    csll.append(20);
    csll.append(30);
    csll.append(40);

    cout << "Circular Singly Linked List: ";
    csll.display();

    cout << "Deleting node with value 20:" << endl;
    csll.deleteNode(20);
    csll.display();

    cout << "Deleting node with value 10:" << endl;
    csll.deleteNode(10);
    csll.display();

    return 0;
}
