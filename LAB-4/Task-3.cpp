#include<iostream>
using namespace std;

class Node
{
public:
	int data;
	Node* ptr;
	Node(int val)
	{
		data = val;
		ptr = nullptr;
	}

	Node* head = nullptr;

	//Part A
	int countstudents()
	{
		int count = 0;
		Node* temp = head;
		while (temp != nullptr)
		{
			count = count + 1;
			temp = temp->ptr;
		}
		return count;
	}

	//Part B
	void reverselist()
	{
		Node* prev = nullptr;
		Node* current = head;
		Node* next = nullptr;
		while (current != nullptr)
		{
			next = current->ptr;
			current->ptr = prev;
			prev = current;
			current = next;
		}
		head = prev;
	}

	//Part C
	void display()
	{
		Node* temp = head;
		while (temp != nullptr)
		{
			cout << temp->data << " -> ";
			temp = temp->ptr;
		}
		cout << "NULL" << endl;
	}

	void insertend(int val)
	{
		Node* newnode = new Node(val);
		if (head == nullptr)
		{
			head = newnode;
			return;
		}
		Node* temp = head;
		while (temp->ptr != nullptr)
		{
			temp = temp->ptr;
		}
		temp->ptr = newnode;
	}
};

int main()
{
	Node students(0);

	students.insertend(10);
	students.insertend(20);
	students.insertend(30);
	students.insertend(40);
	students.insertend(50);

	cout << "Before Reversal of List: ";
	students.display();

	int countBefore = students.countstudents();

	cout << "Total Students: " << countBefore << endl;

	students.reverselist();

	cout << "After Reversal of List: ";
	students.display();

	int countAfter = students.countstudents();

	cout << "Students After Reversal: " << countAfter << endl;

	if (countBefore == countAfter)
	{
		cout << "Student Count Remains Unchanged." << endl;
	}
	else
	{
		cout << "Student Count Changed." << endl;
	}

	system("pause");
	return 0;
}