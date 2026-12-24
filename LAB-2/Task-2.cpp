//#include<iostream>
//using namespace std;
//struct Student
//{
//    int ID;
//    float Quiz;
//    float Assignment;
//    float FinalExam;
//};
//Student* FindStudent(Student* Start, int Size, int ID)
//{
//    for (int i = 0; i < Size; i++)
//    {
//        if ((Start + i)->ID == ID)
//        {
//            return (Start + i);
//        }
//    }
//    return nullptr;
//}
//
//int main()
//{
//    Student S[5];
//    Student* ptr = S;
//    for (int i = 0; i < 5; i++)
//    {
//        cout << "Enter Student " << i + 1 << " Data: " << endl;
//        cout << "ID: ";
//        cin >> (ptr + i)->ID;
//        cout << "Quiz: ";
//        cin >> (ptr + i)->Quiz;
//        cout << "Assignment: ";
//        cin >> (ptr + i)->Assignment;
//        cout << "Final Exam: ";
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
//    int ID;
//    cout << "\nEnter Student ID to search: ";
//    cin >> ID;
//    Student* R = FindStudent(S, 5, ID);
//    if (R != nullptr)
//    {
//        cout << "\nStudent Found" << endl;
//        cout << "ID: " << R->ID << endl;
//        cout << "Quiz: " << R->Quiz << endl;
//        cout << "Assignment: " << R->Assignment << endl;
//        cout << "Final Exam: " << R->FinalExam << endl;
//    }
//    else
//    {
//        cout << "\nStudent Not Found" << endl;
//    }
//    system("pause");
//    return 0;
//}