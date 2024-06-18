#include <bits/c++io.h>
#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* back;

public:
    Node(int d, Node* n = nullptr, Node* b = nullptr) {
        data = d;
        next = n;
        back = b;
    }

    Node(int d) {
        data = d;
        next = nullptr;
        back = nullptr;
    }
};


Node* convert_d_arr_ll(int* arr, int n) {
    Node* head = new Node(arr[0], nullptr, nullptr);
    Node* prev = head;
    for (int i = 1; i < n; i++) {
        Node* temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

Node* removeFromHead(Node* head) {
    if (head == NULL) {
        return head;
    }
    if (head->next == NULL) {
        return head;  // Handle single-node case
    }
    Node* temp = head;
    head = head->next;
    head->back = nullptr;  // (Optional) Update back pointer for consistency

    delete temp;
    return head;
}

Node* removeFromTail(Node* tail) {
    if (tail == nullptr || tail->next == nullptr) {
        return tail;  // Handle empty list or single-node case
    }
    Node* prev = nullptr;
    Node* temp = tail;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    if (prev != nullptr) { // Update tail pointer and back pointers
        prev->next = nullptr;
        tail->back = prev;
    }

    delete temp;
    return prev;  // Return the new last node (prev)
}
Node * removeFrom_k_position(Node * head , int k){
    if(head == NULL){
        return head;
    }
    if(k == 1){
        Node * temp = head;
        temp = temp -> next;
    }
    int counter = 0;
    Node * temp = head;
    while(temp != NULL){
        counter++;
        if(counter == k){

            break;
        }
        temp = temp -> next;
    }
    Node * prev = temp -> back;
    Node * front = temp -> next;
        
    if(prev == nullptr && front == nullptr){
        
        return NULL;
    }
    else if(prev == nullptr){
        delete head;

    }
    else if(front == nullptr){
        delete temp;
    }
    else{

    }
    return head;
}
Node * deleteNode1(Node * temp){
    Node * prev = temp -> back;
    Node * front = temp -> next;
    if (front == NULL){
        temp -> back = nullptr;
        prev -> next = nullptr;
        delete temp;
        
    }
    prev -> next = front ;
    front -> back = prev;
    temp -> next = temp -> back = nullptr;
    delete temp;
    

}

void print(Node* head) {
    Node* temp = head;
    while (temp) {
        cout<< temp->data << " ";
        temp = temp->next;
    }
    cout<<endl;
}

int main() {
    int n;
    int arr[5] = {1, 2, 3, 5, 6};
    n = sizeof(arr) / sizeof(arr[0]);

    Node* head;
    Node* tail;
    Node* mid;
    Node * temp;

    head = convert_d_arr_ll(arr, n);
    print(head); // Output: 1 2 3 5 6

    //tail = removeFromHead(head);
    //print(tail); // Output: 2 3 5 6  (Head is now 2)

    //mid = removeFromTail(head); // Assuming you intended to remove from the new head's perspective
    //print(head); // Output: 2 3 5  (Tail is now 3)

    head = deleteNode1(head -> next);
    print(head);

    

    return 0;
}
