#include <iostream>
#include <stdexcept>
using namespace std;

class Stack
{
private:
    char *elements;
    int maxSize;
    int topIndex;

public:
    Stack(int size)
    {
        maxSize = size;
        topIndex = -1;
        elements = new char[maxSize];
    }

    ~Stack()
    {
        delete[] elements;
    }

    bool isEmpty()
    {
        return topIndex == -1;
    }

    bool isFull() const
    {
        return topIndex == maxSize - 1;
    }

    void push(char item)
    {
        if (isFull())
        {
            throw overflow_error("push on full stack");
        }
        // cout<<"Pushed "<<item<<endl;
        elements[++topIndex] = item;
    }

    char pop()
    {
        if (isEmpty())
        {
            throw underflow_error("pop from empty stack");
        }
        return elements[topIndex--];
    }

    char top()
    {
        if (isEmpty())
        {
            throw underflow_error("top on empty stack");
        }
        return elements[topIndex];
    }

    int size()
    {
        return topIndex + 1;
    }
};

void display(Stack st)
{
    while (!st.isEmpty())
    {
        cout << st.pop() << " ";
    }
}

int main()
{
    string s;
    cin >> s;
    int n = s.length();
    // cout << n;
    Stack st1(20);
    Stack st2(20);
    if (n % 2 != 0)
    {
        for (int i = 0; i < n / 2; i++)
        {
            st1.push(s[i]);
        }
        for (int i = n - 1; i > n / 2; i--)
        {
            st2.push(s[i]);
        }
    }
    else
    {
        for (int i = 0; i < n / 2; i++)
        {
            st1.push(s[i]);
        }
        for (int i = n - 1; i >= n / 2; i--)
        {
            st2.push(s[i]);
        }
    }

    while(!st1.isEmpty() && st1.pop()==st2.pop())
    {
        continue;
    }
    if(st1.isEmpty()) cout<<"Palindrome";
    else cout<<"not a Palindrome";
    cout << endl;

    return 0;
}
