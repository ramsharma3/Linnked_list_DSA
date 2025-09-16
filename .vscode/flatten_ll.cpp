#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node * child;

    Node(int d , Node * n = nullptr , Node * c = nullptr){
        data = d;
        next = n;
        child = c;
    }

};

Node * converter(int * arr , int n){
    Node * head = new Node(arr[0] , nullptr , nullptr);
    Node * mover = head;
    for(int i = 1; i < n ; i++){
        Node * temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
        

    }

}
