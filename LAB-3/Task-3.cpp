#include<iostream>
using namespace std;
void Remove(int*& Arr, int N);

int main()
{
	int N;
	cout << "Enter Number of Products: " << endl;
	cin >> N;
	int*Arr = new int[N];
	cout << "Enter Product ID's: " << endl;
	for (int i = 0; i < N; i++)
	{
		cin >> Arr[i];
	}
	Remove(Arr, N);
	delete[]Arr;
	Arr = nullptr;

	system("pause");
	return 0;
}

void Remove(int*& Arr, int N)
{
	int*Temp = new int[N];
	int Unique = 0;
	for (int i = 0; i < N; i++)
	{
		bool Found = false;
		for (int j = 0; j < Unique; j++)
		{
			if (Temp[j] == Arr[i])
			{
				Found = true;
				break;
			}
		}
		if (!Found)
		{
			Temp[Unique] = Arr[i];
			Unique++;
		}
	}
	int*NewArr = new int[Unique];
	for (int i = 0; i < Unique; i++)
	{
		NewArr[i] = Temp[i];
	}
	delete[]Temp;
	delete[]Arr;
	Arr = NewArr;
	cout << "Cleaned Product List: " << endl;
	for (int i = 0; i < Unique; i++)
	{
		cout << Arr[i] << endl;
	}
}