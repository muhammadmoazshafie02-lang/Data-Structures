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
	//Part 0
	void display()
	{
		Node* temp = head;
		while (temp != nullptr)
		{
			cout << temp->data << "->";
			temp = temp->ptr;
		}
		cout << "NULL" << endl;
	}

	//Part A
	void insertpos(int val, int pos)
	{
		Node* newnode = new Node(val);
		if (pos <= 0)
		{
			delete newnode;
			return;
		}
		if (pos == 1)
		{
			newnode->ptr = head;
			head = newnode;
			return;
		}
		Node* temp = head;
		for (int i = 1; i < pos - 1 && temp != nullptr; i++)
		{
			temp = temp->ptr;
		}
		if (temp == nullptr)
		{
			delete newnode;
			return;
		}
		newnode->ptr = temp->ptr;
		temp->ptr = newnode;
	}

	//Part B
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

	//Part C
	void deletepos(int pos)
	{
		if (head == nullptr || pos <= 0)
		{
			return;
		}
		if (pos == 1)
		{
			Node* temp = head;
			head = head->ptr;
			delete temp;
			return;
		}
		Node* temp = head;
		for (int i = 1; i < pos - 1 && temp != nullptr; i++)
		{
			temp = temp->ptr;
		}
		if (temp == nullptr || temp->ptr == nullptr)
		{
			return;
		}
		Node* deletenode = temp->ptr;
		temp->ptr = deletenode->ptr;
		delete deletenode;
	}

	//Part D
	void deletebyval(int val)
	{
		if (head == nullptr)
		{
			return;
		}
		if (head->data == val)
		{
			Node* temp = head;
			head = head->ptr;
			delete temp;
			return;
		}
		Node* temp = head;
		while (temp->ptr != nullptr)
		{
			if (temp->ptr->data == val)
			{
				Node* deletenode = temp->ptr;
				temp->ptr = deletenode->ptr;
				delete deletenode;
				return;
			}
			temp = temp->ptr;
		}
	}
};

int main()
{
	Node train(0);

	train.insertend(101);
	train.insertend(102);
	train.insertend(103);
	train.insertend(104);

	cout << "Initial Train: ";
	train.display();

	train.insertpos(999, 2);
	cout << "After Inserting 999 at Position 2: ";
	train.display();

	train.insertend(555);
	cout << "After Inserting 555 at End: ";
	train.display();

	train.deletepos(3);
	cout << "After Deleting Position 3: ";
	train.display();

	train.deletebyval(104);
	cout << "After Deleting 104: ";
	train.display();

	system("pause");
	return 0;
}