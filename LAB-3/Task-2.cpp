//#include<iostream>
//using namespace std;
//void InsertScore(int*& Arr, int N, int NewScore);
//
//int main()
//{
//	int N;
//	cout << "Enter Number of Players: ";
//	cin >> N;
//	int*Arr = new int[N];
//	cout << "Enter Score in Descending Order: " << endl;
//	for (int i = 0; i < N; i++)
//	{
//		cin >> Arr[i];
//	}
//	int NS;
//	cout << "Enter New Score: ";
//	cin >> NS;
//	InsertScore(Arr, N, NS);
//	cout << "Updated Score: " << endl;
//	for (int i = 0; i < N+1; i++)
//	{
//		cout << Arr[i] << endl;
//	}
//	delete[]Arr;
//	Arr = nullptr;
//
//	system("pause");
//	return 0;
//}
//
//void InsertScore(int*& Arr, int N, int NewScore)
//{
//	int*NewArr = new int[N + 1];
//	int Pos;
//	if (NewScore >= Arr[0])
//	{
//		Pos = 0;
//	}
//	else if (NewScore <= Arr[N - 1])
//	{
//		Pos = N;
//	}
//	else
//	{
//		Pos = 1;
//		for (int i = 0; i < N; i++)
//		{
//			if (NewScore >= Arr[i])
//			{
//				Pos = i;
//				break;
//			}
//		}
//	}
//	for (int i = 0; i < Pos; i++)
//	{
//		NewArr[i] = Arr[i];
//	}
//	NewArr[Pos] = NewScore;
//	for (int i = Pos; i < N; i++)
//	{
//		NewArr[i + 1] = Arr[i];
//	}
//	delete[]Arr;
//	Arr = NewArr;
//}