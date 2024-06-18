#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node * prev;

    Node(int d , Node * n = nullptr , Node * p = nullptr){
        data = d;
        next = n;
        prev = p;
    }

};

Node * converter(int * arr , int n){
    Node * head = new Node(arr[0] , nullptr , nullptr);
    Node * Mover = head;
    for(int i = 1 ; i < n ; i++){
        Node * temp = new Node(arr[i] , nullptr , Mover);
        Mover -> next = temp;
        Mover = temp;

    }
    return head;
}
void print(Node * head){
    Node * temp = head;
    while(temp != nullptr){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout<<endl;
}

Node* deleting_all_key_node(Node* head, int key) {
    // Handle deletion of head nodes separately
    while (head != nullptr && head->data == key) {
        Node* toDelete = head;
        head = head->next;
        if (head != nullptr) {
            head->prev = nullptr;
        }
        delete toDelete;
    }

    // Now handle deletion of other nodes
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == key) {
            Node* toDelete = temp;
            if (temp->next != nullptr) {
                temp->next->prev = temp->prev;
            }
            if (temp->prev != nullptr) {
                temp->prev->next = temp->next;
            }
            temp = temp->next; // Move temp to the next node before deleting
            delete toDelete;
        } else {
            temp = temp->next;
        }
    }
    return head;
}


int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int key =  3;
    Node * head = converter(arr , n);
    print(head);

    print(head);

    head = deleting_all_key_node(head , key);
    print(head);

    print(head);


}