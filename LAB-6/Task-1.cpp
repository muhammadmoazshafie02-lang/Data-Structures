#include<iostream>
using namespace std;

class Stack
{
private:
	int Array[5];
	int Top;
public:
	Stack() 
	{
		Top = -1;
	}
	void Push(int Value)
	{
		if (Top == 4)
		{
			cout << "Stack is Full" << endl;
			return;
		}
		Top++;
		Array[Top] = Value;
		cout << "The Value that is Pushed is: " << Value << endl;
	}
	void Pop()
	{
		if (Top == -1)
		{
			cout << "Stack is Empty" << endl;
			return;
		}
		Top--;
		cout << "The Value that is Popped is: " << Array[Top + 1] << endl;
	}
	void Peek()
	{
		if (Top == -1)
		{
			cout << "Stack is Empty" << endl;
			return;
		}
		cout << "The Value at the Top of the Stack is: " << Array[Top] << endl;
	}
	bool Empty()
	{
		if (Top == -1)
		{
			cout << "Stack is Empty" << endl;
			return true;
		}
		else
		{
			cout << "Stack is Not Empty" << endl;
			return false;
		}
	}
	void Display()
	{
		if (Top == -1)
		{
			cout << "Stack is Empty" << endl;
			return;
		}
		cout << "The Values from Top to Bottom in the Stack are: ";
		for (int i = Top; i >= 0; i--)
		{
			cout << Array[i] << " ";
		}
		cout << endl;
	}
};

int main() 
{
	cout << "Welcome to Stack Implementation in C++" << endl << endl;
	Stack S;
	S.Push(2);
	S.Push(4);
	S.Push(6);
	S.Push(8);
	S.Push(10);
	cout << endl;
	cout << "Stack Data" << endl;
	S.Display();
	cout << endl;
	cout << "Popping Value from Stack" << endl;
	S.Pop();
	S.Display();
	cout << endl;
	cout << "Popping Value from Stack" << endl;
	S.Pop();
	S.Display();
	cout << endl;
	cout << "Peeking Value from Stack" << endl;
	S.Peek();
	cout << endl;
	cout << "Checking if Stack is Empty" << endl;
	S.Empty();
	cout << endl;
	S.Pop();
	S.Pop();
	cout << endl;
	cout << "Checking if Stack is Empty" << endl;
	S.Empty();
	cout << endl;
	S.Pop();
	cout << endl;
	cout << "Checking if Stack is Empty" << endl;
	S.Empty();
	cout << endl;

	system("pause");
	return 0;
}