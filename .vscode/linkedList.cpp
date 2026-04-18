#include<iostream>
using namespace std;

class Node{
    public:
    int Data;
    Node *Next;
    
    Node(int Data){
        this->Data = Data;
        this->Next = NULL;
    }

};
void insertAtBeg( Node*& Head, Node*& Tail, int Data ){
        Node* newNode = new Node(Data);
        if(Head==NULL){
            Head = newNode;
            Tail = newNode;
            return;
        } 
    newNode->Next = Head;
    Head = newNode;

    }

    void insertAtEnd( Node*& Head,Node*& Tail, int Data){
        Node* newNode = new Node(Data);
        if(Tail==NULL){
            Head = newNode;
            Tail = newNode;
            return;
        }
        Tail->Next = newNode;
        Tail = newNode; 
    }

int main(){

Node *A = new Node(10);
Node *B = new Node(20);
Node *C = new Node(30);

A->Next = B;
B->Next = C;
C->Next = NULL;


Node* Head = NULL;
Node* Tail = NULL;

insertAtBeg(Head,Tail,0);
cout<<Head->Data<<endl;
cout<<A->Data<<endl;
}
