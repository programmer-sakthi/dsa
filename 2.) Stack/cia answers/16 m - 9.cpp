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

    int size() {
        return topIndex + 1;
    }
};

int main() {
    int maxSize;
    cin >> maxSize;
    Stack st(maxSize);
    for(int i=0;i<maxSize;i++)
    {
        int val; cin>>val;
        st.push(val);
    }
    st.pop();
    while(!st.isEmpty())
    {
        cout<<st.pop()<<" ";
    }
    return 0;
}
