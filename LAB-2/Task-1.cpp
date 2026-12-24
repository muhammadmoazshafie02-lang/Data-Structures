//#include<iostream>
//using namespace std;
//struct Student
//{
//    int ID;
//    float Quiz;
//    float Assignment;
//    float FinalExam;
//};
//int main()
//{
//    Student S[5];
//    Student* ptr = S;
//    for (int i = 0; i < 5; i++)
//    {
//        cout << "Enter Student " << i + 1 << " Data: " << endl;
//		cout << "ID: ";
//        cin >> (ptr + i)->ID;
//		cout << "Quiz: ";
//        cin >> (ptr + i)->Quiz;
//		cout << "Assignment: ";
//        cin >> (ptr + i)->Assignment;
//		cout << "Final Exam: ";
//        cin >> (ptr + i)->FinalExam;
//    }
//    cout << "ID\tQuiz\tAssignment\tFinalExam" << endl;
//    for (int i = 0; i < 5; i++)
//    {
//        cout << (ptr + i)->ID << "\t";
//        cout << (ptr + i)->Quiz << "\t";
//        cout << (ptr + i)->Assignment << "\t\t";
//        cout << (ptr + i)->FinalExam << endl;
//    }
//	system("pause");
//    return 0;
//}