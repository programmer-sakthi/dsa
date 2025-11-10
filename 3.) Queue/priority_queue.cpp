// editor1
#include <iostream>
using namespace std;

struct Node
{
	int data;
	int priority;
	Node *next;

	Node(int d, int p)
	{
		data = d;
		priority = p;
		next = nullptr;
	}
};

struct priorityQueue
{
	Node *head;
																														
	priorityQueue()
	{
		head = nullptr;
	}
	int top()
	{
		if (head == nullptr)
			cout << "queue is empty";
		return head->data;
	}
	void pop()
	{
		if (head == nullptr)
			cout << "queue is empty";
		else
		{
			Node *temp = head;
			head = head->next;
			free(temp);
		}
	}

	void push(int d, int p)
	{
		Node *start = head;
		Node *temp = new Node(d, p);
		if (head == nullptr)
			head = temp;
		else
		{
			if (head->priority < p)
			{
				temp->next = head;
				head = temp;
			}
			else
			{
				while (start->next != NULL && start->next->priority > p)
				{
					start = start->next;
				}
				temp->next = start->next;
				start->next = temp;
			}
		}
	}
};

int main()
{
	priorityQueue q;
	int n;
	int d, p;
	cin >> n;
	if (n <= 1 && n >= 50)
		return 0;
	for (int i = 0; i < n; i++)
	{
		cin >> d >> p;
		q.push(d, p);
	}
	for (int i = 0; i < n; i++)
	{
		cout << q.top() << " ";
		q.pop();
	}
}
