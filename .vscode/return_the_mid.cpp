#include<iostream>
#include<unordered_map>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node(int da , Node * n = nullptr){
        data = da;
        next = n;

    }

};
Node * converter(int * arr , int n){
    Node * head = new Node( arr[0]);
    Node * mover = head;
    for(int i = 1 ; i < n; i++){
        Node * temp = new Node(arr[i]);
        mover -> next = temp ;
        mover = temp;
    }
    return head;
}

void print(Node * head){
    Node * temp = head;
    while(temp != nullptr){
        cout<<temp -> data << " ";
        temp = temp -> next;
    }
}

void mid_value(Node * head){
    if(head == nullptr){
        return ;
    }
    Node * slow = head;
    Node * fast = head;
    while(fast != nullptr && fast -> next != nullptr){
        slow = slow-> next;
        fast = fast -> next -> next;
    }
    cout << "The middle element is : "<<slow -> data;
}
int main(){
    int arr[] = {1,23,4,5,6,8};
    int n = 6;
    Node * head = converter(arr , n);
    print(head);
    mid_value(head);


    return 0;
}