//#include<iostream>
//using namespace std;
//
//class Node
//{
//public:
//    int Data;
//    Node* Next;
//    Node(int Value)
//    {
//        Data = Value;
//        Next = nullptr;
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
//    void InsertBeginning(int Value)
//    {
//        Node* NewNode = new Node(Value);
//        if (Head == nullptr)
//        {
//            Head = NewNode;
//            NewNode->Next = Head;
//        }
//        else
//        {
//            Node* Temp = Head;
//            while (Temp->Next != Head)
//            {
//                Temp = Temp->Next;
//            }
//            NewNode->Next = Head;
//            Temp->Next = NewNode;
//            Head = NewNode;
//        }
//    }
//
//    //Part B
//    void InsertAtPosition(int Value, int Pos)
//    {
//        Node* NewNode = new Node(Value);
//        if (Head == nullptr)
//        {
//            Head = NewNode;
//            NewNode->Next = Head;
//            return;
//        }
//        if (Pos == 1)
//        {
//            InsertBeginning(Value);
//            delete NewNode;
//            return;
//        }
//        Node* Temp = Head;
//        for (int i = 1; i < Pos - 1; i++)
//        {
//            Temp = Temp->Next;
//        }
//        NewNode->Next = Temp->Next;
//        Temp->Next = NewNode;
//    }
//
//	//Part C
//    void InsertEnd(int Value)
//    {
//        Node* NewNode = new Node(Value);
//        if (Head == nullptr)
//        {
//            Head = NewNode;
//            NewNode->Next = Head;
//        }
//        else
//        {
//            Node* Temp = Head;
//            while (Temp->Next != Head)
//            {
//                Temp = Temp->Next;
//            }
//            Temp->Next = NewNode;
//            NewNode->Next = Head;
//        }
//    }
//
//	//Part D
//    void DeleteByPosition(int Pos)
//    {
//        if (Head == nullptr)
//        {
//            return;
//        }
//        if (Pos == 1)
//        {
//            Node* Temp = Head;
//            if (Head->Next == Head)
//            {
//                Head = nullptr;
//                delete Temp;
//                return;
//            }
//            Node* Last = Head;
//            while (Last->Next != Head)
//            {
//                Last = Last->Next;
//            }
//            Head = Head->Next;
//            Last->Next = Head;
//            delete Temp;
//            return;
//        }
//        Node* Temp = Head;
//        for (int i = 1; i < Pos - 1; i++)
//        {
//            Temp = Temp->Next;
//        }
//        Node* DeleteNode = Temp->Next;
//        if (DeleteNode == Head)
//        {
//            return;
//        }
//        Temp->Next = DeleteNode->Next;
//        delete DeleteNode;
//    }
//
//    //Part E
//    void DeleteByValue(int Value)
//    {
//        if (Head == nullptr)
//        {
//            return;
//        }
//        if (Head->Data == Value)
//        {
//            DeleteByPosition(1);
//            return;
//        }
//        Node* Temp = Head;
//        while (Temp->Next != Head)
//        {
//            if (Temp->Next->Data == Value)
//            {
//                Node* DeleteNode = Temp->Next;
//                Temp->Next = DeleteNode->Next;
//                delete DeleteNode;
//                return;
//            }
//            Temp = Temp->Next;
//        }
//    }
//
//    //Part F
//    void Display()
//    {
//        if (Head == nullptr)
//        {
//            cout << "List is Empty." << endl;
//            return;
//        }
//        Node* Temp = Head;
//        do
//        {
//            cout << Temp->Data;
//            Temp = Temp->Next;
//            if (Temp != Head)
//            {
//                cout << " -> ";
//            }
//        } while (Temp != Head);
//        cout << " -> Back to " << Head->Data << endl;
//    }
//};
//
//int main()
//{
//    LinkedList Playlist;
//
//    Playlist.InsertEnd(201);
//    Playlist.InsertEnd(202);
//    Playlist.InsertEnd(203);
//    Playlist.InsertEnd(204);
//
//    cout << "Initial Playlist:" << endl;
//    Playlist.Display();
//
//    // Part A
//    Playlist.InsertBeginning(301);
//    cout << endl << "After Inserting 301 at Beginning: " << endl;
//    Playlist.Display();
//
//    // Part B
//    Playlist.InsertAtPosition(450, 4);
//    cout << endl << "After Inserting 450 at 4th Position:" << endl;
//    Playlist.Display();
//
//    // Part C
//    Playlist.InsertEnd(999);
//    cout << endl << "After Inserting 999 at End:" << endl;
//    Playlist.Display();
//
//    // Part D
//    Playlist.DeleteByPosition(2);
//    cout << endl << "After Deleting 2nd Song:" << endl;
//    Playlist.Display();
//
//    // Part E
//    Playlist.DeleteByValue(203);
//    cout << endl << "After Deleting Song 203:" << endl;
//    Playlist.Display();
//
//    // Part F
//    cout << endl << "Final Circular Traversal:" << endl;
//    Playlist.Display();
//
//    system("pause");
//    return 0;
//}