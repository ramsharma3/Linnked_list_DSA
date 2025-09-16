#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int data) {z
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


int main(){
    Node* node1 = new Node(10);
    Node* node2 = new Node(20);
    Node * node3 = new Node(30);

    node1 -> next = node2;
    node2 -> next = node3;
    Node * head = node1;
    InsertAtHead(head , 12);
    print1(node1);
    return 0;
}

