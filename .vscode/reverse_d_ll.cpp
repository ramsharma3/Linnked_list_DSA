#include<iostream>
using namespace std;

class Node{
    public:
    int data ;
    Node * next;
    Node * back;

    Node(int data1 , Node * next1 = nullptr , Node * back1 = nullptr){
        data = data1;
        next = next1;
        back = back1;


    }
    Node (int d ){
        d = data;
        next = nullptr;
        back = nullptr;
    }


};

Node * reverse_dll(Node * head){
    Node * temp = head;
    Node * last = nullptr;
    
    while(temp != NULL){
        last = temp -> back;
        temp -> back = temp -> next;
        temp -> next = last;
        temp = temp -> next;
    }
    return head;
}
int main(){
    int arr[] = {1,23,4,5,6};
    
}