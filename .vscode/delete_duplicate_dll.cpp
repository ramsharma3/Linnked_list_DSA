#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node * prev;
    Node(int d , Node * n= nullptr , Node * p = nullptr){
        data = d;
        next = n;
        prev = p;
    }

};
Node * converter(int * arr , int n){
    Node * head = new Node(arr[0] , nullptr , nullptr);
    Node * mover = head;
    for( int i = 1 ; i < n ; i++){
        Node * temp = new Node(arr[i] , nullptr , mover);
        mover -> next = temp;
        mover = temp;
    }
    return head;
}
void print(Node * head){
    Node * temp = head;
    while(temp != nullptr){
        cout << temp-> data << " ";
        temp = temp -> next;
    }
    cout<<endl;
}

Node * delete_duplicate_Node(Node * head){
    Node * temp = head;
    Node * nextNode = head -> next;
    if(head == nullptr || head -> next == nullptr){
        return head;
    }

    while(temp != nullptr){
        if(temp -> data == nextNode -> data){
            
            while (temp -> data != nextNode -> data)
            {
                nextNode = nextNode -> next;
            }
            temp -> next = nextNode -> next;
            nextNode -> next -> prev = nextNode -> prev;
            delete(nextNode);
        }
        else{
            temp = temp -> next;
            nextNode = nextNode -> next;
        }
    }
    return head;
}
Node * deleting_duplicate_Node(Node * head){
    Node * temp = head;
    if(head == NULL || head -> next == nullptr){
        return head;

    }
    
    while(temp -> next != nullptr){
        Node * nextNode = temp -> next;
        Node * duplicate;
        while(nextNode != nullptr && nextNode -> data == temp ->data){
            duplicate = nextNode;
            nextNode = nextNode -> next;
            nextNode -> prev = temp;
            temp -> next = nextNode;

            delete(duplicate);

        }
        
        temp = temp -> next;

    }
    return head;
}

int main(){
    int arr[] = {1,2,2,4,5};
    int n = 5;

    Node * head = converter(arr , n);
    print(head);
    cout << endl;
    
    Node * head1 = converter(arr , n);
    deleting_duplicate_Node(head1);

    head = deleting_duplicate_Node(head);
    print(head);
}