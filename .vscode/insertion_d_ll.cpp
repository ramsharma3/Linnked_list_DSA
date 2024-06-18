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
Node * insertionbeforeHead(Node * head , int value){
    Node * newNode = new Node(value , head , nullptr);
    
    head -> back = newNode;
    return newNode;



}

Node * convertllintodll(int * arr , int n){
    Node * head = new Node (arr[0] , nullptr  , nullptr);
    Node * prev = head;
    for (int i = 1 ; i < n ; i++){
        Node * tem = new Node(arr[i] , nullptr , prev);
        prev -> next = tem;
        prev = tem;
    }
    return head;
}
void print(Node * head){
    Node * temp = head;
    while(temp != NULL){
        cout << temp -> data <<" ";
        temp = temp -> next;
    }
    cout<<endl;
}

Node * insert_to_thetail(Node * head , int val){
    if(head -> next == NULL){
        return insertionbeforeHead(head , val);
    }
    Node * tail = head;
    while(tail -> next != NULL){
        tail = tail -> next;
    }
    Node * prev = tail -> back;
    Node * newNode = new Node(val , tail , prev);
    tail -> back = newNode;
    prev -> next = newNode;
    return head;

}
Node * insert_at_kth_pos(Node * head , int k , int val){
    if(k == 1){
        return insertionbeforeHead(head , val);
    }
    Node * temp = head;
    int count = 0;
    while(temp != NULL){
        count++;
        temp = temp -> next;
        if(count == k){
            break;
        }

    }
    Node * prev = temp -> back;
    Node * newNode = new Node(val , temp , prev);
    prev -> next = newNode;
    temp -> back = newNode;
    return head;
}
Node * insert_a_Node(Node * node , int val){
    Node * prev = node -> back;
    Node * newNode = new Node(val , node , prev);
    prev -> next = newNode;
    node -> back = newNode;
    
}
Node * reverse_dll(Node * head){
    Node * temp = head;
    Node * last = nullptr;
    
    while(temp != NULL){
        last = temp -> back;
        temp -> back = temp -> next;
        temp -> next = last;
        temp = temp -> next;
    }
    return last -> back;
}
Node * reverse_dll1(Node * head) {
  
  Node *prev = nullptr;
  Node *curr = head;
  while (curr) {
    Node *next_node = curr->next;
    curr->next = prev;
    curr->back = next_node;
    prev = curr;
    curr = next_node;
  }
  return prev;
}

int main(){
    int arr[] = {2,4,5,6,7};
    Node * head;
    head = convertllintodll(arr , 5);
    print(head);

    head = insertionbeforeHead(head , 10);
    print(head);

    head = insert_to_thetail(head , 3);
    print(head);

    head = insert_at_kth_pos(head , 3 , 12);
    print(head);

    //head = insert_a_Node(head -> next -> next,13);
    //print(head);

    head = reverse_dll(head);
    print(head);

    head = reverse_dll1(head);
    print(head);

}