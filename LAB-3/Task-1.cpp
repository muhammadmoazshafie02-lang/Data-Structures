//#include<iostream>
//using namespace std;
//void CountOcc(int Arr[], int N);
//
//int main()
//{
//	int N;
//	cout << "Enter Size of Array: ";
//	cin >> N;
//	int *Arr = new int[N];
//	cout << "Enter Marks: " << endl;
//	for (int i = 0; i < N; i++)
//	{
//		cin >> Arr[i];
//	}
//	CountOcc(Arr, N);
//	delete[] Arr;
//	Arr = nullptr;
//
//	system("pause");
//	return 0;
//}
//
//void CountOcc(int Arr[], int N)
//{
//	int SM;
//	cout << "Enter the Mark for Search: ";
//	cin >> SM;
//	int Count = 0;
//	for (int i = 0; i < N; i++)
//	{
//		if (Arr[i] == SM)
//		{
//			Count++;
//		}
//	}
//	cout << "Search Mark is " << SM << " and it Occurs " << Count << " Times." << endl;
//}