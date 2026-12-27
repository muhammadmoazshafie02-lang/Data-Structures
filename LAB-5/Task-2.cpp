//#include<iostream>
//#include<string>
//using namespace std;
//
//class Node
//{
//public:
//    string Data;
//    Node* Next;
//    Node* Prev;
//    Node(string Value)
//    {
//        Data = Value;
//        Next = nullptr;
//        Prev = nullptr;
//    }
//};
//
//class LinkedList
//{
//private:
//    Node* Head;
//public:
//    LinkedList()
//    {
//        Head = nullptr;
//    }
//
//    //Part A
//    void InsertBeginning(string Value)
//    {
//        Node* NewNode = new Node(Value);
//        NewNode->Next = Head;
//        if (Head != nullptr)
//        {
//            Head->Prev = NewNode;
//        }
//        Head = NewNode;
//    }
//
//    //Part B
//    void InsertAfterPosition(string Value, int Pos)
//    {
//        Node* Temp = Head;
//        for (int i = 1; i < Pos; i++)
//        {
//            if (Temp == nullptr)
//            {
//                return;
//            }
//            Temp = Temp->Next;
//        }
//        if (Temp == nullptr)
//        {
//            return;
//        }
//        Node* NewNode = new Node(Value);
//        NewNode->Next = Temp->Next;
//        NewNode->Prev = Temp;
//        if (Temp->Next != nullptr)
//        {
//            Temp->Next->Prev = NewNode;
//        }
//        Temp->Next = NewNode;
//    }
//
//	//Part C
//    void DeleteByPosition(int Pos)
//    {
//        if (Head == nullptr)
//        {
//            return;
//        }
//        Node* Temp = Head;
//        for (int i = 1; i < Pos; i++)
//        {
//            if (Temp == nullptr)
//            {
//                return;
//            }
//            Temp = Temp->Next;
//        }
//        if (Temp == nullptr)
//        {
//            return;
//        }
//        if (Temp == Head)
//        {
//            Head = Head->Next;
//            if (Head != nullptr)
//            {
//                Head->Prev = nullptr;
//            }
//            delete Temp;
//            return;
//        }
//        Temp->Prev->Next = Temp->Next;
//        if (Temp->Next != nullptr)
//        {
//            Temp->Next->Prev = Temp->Prev;
//        }
//        delete Temp;
//    }
//
//	//Part D
//    void DeleteByValue(string Value)
//    {
//        Node* Temp = Head;
//        while (Temp != nullptr)
//        {
//            if (Temp->Data == Value)
//            {
//                if (Temp == Head)
//                {
//                    Head = Head->Next;
//                    if (Head != nullptr)
//                    {
//                        Head->Prev = nullptr;
//                    }
//                }
//                else
//                {
//                    Temp->Prev->Next = Temp->Next;
//                    if (Temp->Next != nullptr)
//                    {
//                        Temp->Next->Prev = Temp->Prev;
//                    }
//                }
//                delete Temp;
//                return;
//            }
//            Temp = Temp->Next;
//        }
//    }
//
//	//Part E
//    void ForwardTraversal()
//    {
//        Node* Temp = Head;
//        cout << "Forwarded Linked List: ";
//        while (Temp != nullptr)
//        {
//            cout << Temp->Data;
//            if (Temp->Next != nullptr)
//            {
//                cout << " -> ";
//            }
//            Temp = Temp->Next;
//        }
//        cout << endl;
//    }
//
//	//Part F
//    void ReverseTraversal()
//    {
//        if (Head == nullptr)
//        {
//            return;
//        }
//        Node* Temp = Head;
//        while (Temp->Next != nullptr)
//        {
//            Temp = Temp->Next;
//        }
//        cout << "Reversed Linked List: ";
//        while (Temp != nullptr)
//        {
//            cout << Temp->Data;
//            if (Temp->Prev != nullptr)
//            {
//                cout << " -> ";
//            }
//            Temp = Temp->Prev;
//        }
//        cout << endl;
//    }
//};
//
//int main()
//{
//    LinkedList History;
//
//    History.InsertBeginning("reddit.com");
//    History.InsertBeginning("github.com");
//    History.InsertBeginning("youtube.com");
//    History.InsertBeginning("google.com");
//    History.ForwardTraversal();
//
//    // Part A
//    History.InsertBeginning("stackoverflow.com");
//    cout << endl << "After Part A:" << endl;
//    History.ForwardTraversal();
//
//    // Part B
//    History.InsertAfterPosition("linkedin.com", 3);
//    cout << endl << "After Part B:" << endl;
//    History.ForwardTraversal();
//
//    // Part C
//    History.DeleteByPosition(2);
//    cout << endl << "After Part C:" << endl;
//    History.ForwardTraversal();
//
//    // Part D
//    History.DeleteByValue("github.com");
//    cout << endl << "After Part D:" << endl;
//    History.ForwardTraversal();
//
//    // Part E
//    cout << endl << "Final Traversal:" << endl;
//    History.ForwardTraversal();
//    History.ReverseTraversal();
//
//	system("pause");
//    return 0;
//}