#include<iostream>
using namespace std;

class Node
{
public:
	int itemcode;
	int quantity;
	Node* ptr;
	Node(int code, int quan)
	{
		itemcode = code;
		quantity = quan;
		ptr = nullptr;
	}

	Node* head = nullptr;
	//Part A
	void insertbeg(int code, int qty)
	{
		Node* newnode = new Node(code, qty);
		newnode->ptr = head;
		head = newnode;
	}

	//Part B
	void searchupdate(int code, int newquan)
	{
		Node* temp = head;
		while (temp != nullptr)
		{
			if (temp->itemcode == code)
			{
				temp->quantity = newquan;
				return;
			}
			temp = temp->ptr;
		}
	}

	//Part C
	void deleteZero()
	{
		while (head != nullptr && head->quantity == 0)
		{
			Node* temp = head;
			head = head->ptr;
			delete temp;
		}
		Node* temp = head;
		while (temp != nullptr && temp->ptr != nullptr)
		{
			if (temp->ptr->quantity == 0)
			{
				Node* deletenode = temp->ptr;
				temp->ptr = deletenode->ptr;
				delete deletenode;
			}
			else
			{
				temp = temp->ptr;
			}
		}
	}

	//Part D
	void display()
	{
		Node* temp = head;
		while (temp != nullptr)
		{
			cout << "(" << temp->itemcode << "," << temp->quantity << ") -> ";
			temp = temp->ptr;
		}
		cout << "NULL" << endl;
	}
};

int main()
{
	Node inventory(0, 0);

	inventory.insertbeg(103, 75);
	inventory.insertbeg(102, 20);
	inventory.insertbeg(101, 50);

	cout << "Initial Inventory: ";
	inventory.display();

	inventory.insertbeg(100, 30);

	cout << "After Inserting 100 in Inventory: ";
	inventory.display();

	inventory.searchupdate(102, 45);

	cout << "After Updating 102 in Inventory: ";
	inventory.display();

	inventory.searchupdate(101, 0);
	inventory.deleteZero();

	cout << "After Deleting Quantity 0 from Inventory: ";
	inventory.display();

	system("pause");
	return 0;
}