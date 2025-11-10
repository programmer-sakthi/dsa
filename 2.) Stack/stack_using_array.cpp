#include <iostream>
#include <stdexcept>
using namespace std;

class Stack {
private:
    int* elements;
    int maxSize;
    int topIndex;

public:
    Stack(int size)
    {
        maxSize = size;
        topIndex = -1;
        elements = new int[maxSize];
    }

    ~Stack() {
        delete[] elements;
    }

    bool isEmpty() {
        return topIndex == -1;
    }

    bool isFull() const {
        return topIndex == maxSize - 1;
    }

    void push(int item) {
        if (isFull()) {
            throw overflow_error("push on full stack");
        }
        elements[++topIndex] = item;
    }

    int pop() {
        if (isEmpty()) {
            throw underflow_error("pop from empty stack");
        }
        return elements[topIndex--];
    }

    int top()  {
        if (isEmpty()) {
            throw underflow_error("top on empty stack");
        }
        return elements[topIndex];
    }

    size_t size() const {
        return topIndex + 1;
    }
};

int main() {
    int maxSize;
    cout << "Enter the maximum size of the stack: ";
    cin >> maxSize;

    Stack stack(maxSize);

    stack.push(1);
    stack.push(2);
    stack.push(3);

    cout << "Stack size: " << stack.size() << std::endl;  // Output: 3
    cout << "Top element: " << stack.top() << std::endl;  // Output: 3

    int poppedItem = stack.pop();
    cout << "Popped item: " << poppedItem << std::endl;  // Output: 3

    cout << "Stack size after popping: " << stack.size() << std::endl;  // Output: 2

    return 0;
}
