#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int data1, Node *next1 = nullptr) {
        data = data1;
        next = next1;
    }
};

void print(Node * head) {

    Node *temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node* convertarrintoll(int *arr, int n) {
    if (n == 0) {
        return nullptr;
    }
    Node *head = new Node(arr[0]);
    Node *prev = head;
    for (int i = 1; i < n; i++) {
        Node *temp = new Node(arr[i]);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

int find_length(Node * head){
    Node * temp = head;
    int l = 0;
    while(temp != nullptr){
        l++;
        temp = temp -> next;
    }
    return l;
}
Node * each_rotation(Node * head){
    Node * temp = head;
    Node * intial_head = head;
    Node * newHead;
    while(temp -> next -> next != nullptr){
        temp = temp -> next;
    }
    newHead = temp -> next;
    temp -> next = nullptr;
    newHead -> next = intial_head;
    head = newHead;
    return head;
}


void rotator(Node * head , int key){
    Node * runner = each_rotation(head);
    int length = find_length(head);
    if(key > length ){
        key = key % 10;
    }
    while(key != 0){
        key--;
        print(runner);
        
        runner = each_rotation(runner);
        
        
    }
    



}

int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int i = 2;
    Node * head = convertarrintoll(arr , n);
    //print(head);

    rotator(head , 7);
    //print(head);

    //head = rotater(head ,  i);
    //print(head);
}