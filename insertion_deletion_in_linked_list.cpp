#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data1) {
        data = data1;
        next = nullptr; 
    }
    Node(int data1 , Node * next1){
        data = data1;
        next = next1;
    }
};
void print(Node * head){
    Node * temp = head;
    while(temp){
        cout<< temp -> data <<" ";
        temp = temp -> next;
    }
    cout<<endl;
}

Node * insertion_at_head(Node * head , int value){
    return new Node(value , head);
}
Node* insertion_at_tail(Node* head, int val) {
    Node* new_node = new Node(val); // Create new node for tail insertion

    if (head == nullptr) { // Handle empty list case
        return new_node; // Return the new node as the head for an empty list
    }

    Node* temp = head;
    while (temp->next != nullptr) { // Iterate to the last node
        temp = temp->next;
    }
    temp->next = new_node; // Link the last node's next to the new node

    return head; // Return the original head (no change in head for tail insertion)
}
Node * insertk(Node * head , int k , int el){
    Node * temp = head;
    if(head == NULL){
        return NULL;
    }
    if(k == 1){
        temp = temp -> next;
        return head;
    }
    int cnt = 0;
    while (temp != NULL){
        cnt++;
        if(cnt == k-1){
            Node * Node1 = new Node(el);
            Node1->next = temp -> next;
            temp -> next = Node1;
            break;
        }
        temp = temp -> next;

    }
    return head;

}
Node * insertel(Node * head , int val , int element_to_insert){
    if(head == NULL){
        return NULL;
    }
    if(val == head -> data){
        Node * g = new Node(element_to_insert);
        g->next = head -> next;
        head -> next = g;
        return head;
        
    }
    Node * temp = head;
    int cnt = 0;
    while(temp != NULL){
        cnt++;
        if(temp -> next -> data == val){
            Node * n = new Node (element_to_insert);
            n-> next = temp -> next;
            temp -> next = n;
            break;
        }
        temp = temp -> next;
    }
    return head;
}

int main(){
    int arr[10] = {1,3,5,6,7,8};
    Node * head = new Node(arr[0]);
    Node * temp ;
    /*for (int i = 0 ; i <= 5 ; i++){
        head = insertion_at_head(head , arr[i]);
    }
    cout<<endl;
    //print (head);*/
    for(int i = 0 ; i < 6 ; i++){
        head = insertion_at_tail(head , arr[i]);
    }
    cout<<endl;

    print (head);  
    head = insertk(head , 7 , 78);  
    print(head);
    head = insertel(head , 1, 45);
    print(head);

}