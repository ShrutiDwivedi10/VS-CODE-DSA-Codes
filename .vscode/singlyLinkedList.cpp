#include<iostream>
using namespace std;

class Node {
    public:
    int Data;
    Node* next;
    Node(int Data){
        this->Data =Data;
        this->next= NULL;
        }
    };
 int main(){
    Node* A = new Node(10);
    Node* B = new Node(20);
    Node* C = new Node(30);

    A->next = B;
    B->next = C;
    C->next = NULL;

   cout<<A<<endl;
   cout<<B<<endl;
   cout<<C<<endl;
 }