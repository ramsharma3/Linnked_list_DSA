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
Node * Y_linked_list(int * arr1 , int * arr2 , int n , int m){
    Node * head1 = new Node(arr1[0]);
    Node * head2 = new Node(arr2[0]);
    
    while(n > 3 || m > 3){
        Node * temp1 = new Node(arr1[1]);
        Node * temp2 = new Node(arr1[1]);
    
    }
}

Node * find_intersection(Node * head){

}