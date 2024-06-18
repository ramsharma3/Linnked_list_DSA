#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node(int d , Node * n = nullptr){
        data = d;
        next = n;
    }

};

Node * converter(int * arr , int n){
    Node *  head = new Node(arr[0]);
    Node * mover = head;
    for(int i = 1 ; i < n ; i++){
        Node * temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;

    }
    return head;

}
void print(Node * head){
    Node * temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout<<endl;
}
Node * delete_mid(Node * head){
    Node * slow = head;
    Node * fast = head;
    while(fast != nullptr && fast -> next != nullptr){
        fast = fast -> next -> next;
        slow = slow -> next;
    }
    Node * temp = head;
    while(temp != nullptr){
        if(temp -> next == slow){
            temp -> next = slow -> next;
            slow -> next = nullptr;
            delete(slow);
            break;
        }
        temp = temp -> next;
    }
    return head;

}
int main(){
    int arr[] = {1,23,4,5,6};
    int n = 5;
    Node * head = converter(arr , n);
    print(head);
    delete_mid(head);
    print(head);

    return 0;
}