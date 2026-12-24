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
//float WeightedScore(Student* S)
//{
//    return (S->Quiz * 0.20) + (S->Assignment * 0.30) + (S->FinalExam * 0.50);
//}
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
//    cout << "\nEnter Student ID to Search: ";
//    cin >> ID;
//    Student* R = FindStudent(S, 5, ID);
//    if (R != nullptr)
//    {
//        cout << "\nStudent Found" << endl;
//        cout << "ID: " << R->ID << endl;
//        cout << "Quiz: " << R->Quiz << endl;
//        cout << "Assignment: " << R->Assignment << endl;
//        cout << "Final Exam: " << R->FinalExam << endl;
//        float Score = WeightedScore(R);
//        cout << "Weighted Score: " << Score << endl;
//        if (Score >= 50)
//        {
//            cout << "Status: PASS" << endl;
//        }
//        else
//        {
//            cout << "Status: FAIL" << endl;
//        }
//    }
//    else
//    {
//        cout << "\nStudent Not Found" << endl;
//    }
//    int UpdateID;
//    cout << "\nStudent ID: ";
//    cin >> UpdateID;
//    Student* U = FindStudent(S, 5, UpdateID);
//    if (U != nullptr)
//    {
//        float NewFinalExam;
//        cout << "New Final Exam Marks: ";
//        cin >> NewFinalExam;
//        if (NewFinalExam >= 0 && NewFinalExam <= 100)
//        {
//            U->FinalExam = NewFinalExam;
//            cout << "Record Updated Successfully." << endl;
//            cout << "ID: " << U->ID << endl;
//            cout << "Quiz: " << U->Quiz << endl;
//            cout << "Assignment: " << U->Assignment << endl;
//            cout << "Final Exam: " << U->FinalExam << endl;
//        }
//        else
//        {
//            cout << "Invalid Marks. Marks Must be Between 0 and 100." << endl;
//        }
//    }
//    else
//    {
//        cout << "Student Not Found" << endl;
//    }
//    system("pause");
//    return 0;
//}