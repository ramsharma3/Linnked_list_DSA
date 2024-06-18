#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int data) {
        this -> data = data;
        this -> next = NULL;
    }
};

void InsertAtHead(Node *&head , int d){
    //new node creation
    Node* temp = new Node(d);
    temp -> next = head;
    head = temp;
}
void print1(Node* &head){
    Node* temp = head ;

    while(temp != NULL){
        cout<<temp -> data<<" ";
        temp = temp -> next;

    }
    
    cout<<endl;
}
void InsertAtTail(Node* &tail , int d){
    
}

int main(){
    Node* node1 = new Node(10);
    cout << node1 -> data << endl;
    cout << node1 -> next << endl;

    Node * head = node1;
    InsertAtHead(head , 12);
    return 0;
}

