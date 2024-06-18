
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

void print(Node *head) {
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

Node* reverse_ll_optimised_approach(Node *head) {
    Node *current = head;
    Node *prev = nullptr;
    Node *nextNode;

    while (current != nullptr) {
        nextNode = current->next;  // Save the next node
        current->next = prev;      // Reverse the link
        prev = current;            // Move prev to current node
        current = nextNode;        // Move to next node
    }

    return prev;  // New head of the reversed list
}
Node * recursively_add_one(Node * head){
    Node * temp = head;
    if(temp -> next == nullptr){
        return NULL;
    }
    head = recursively_add_one(head -> next);
    int carry = 1;
    int sum = 0;
    sum = temp -> data + 1;
    temp -> data = sum % 10;
    carry = sum / 10;
    return head;
    


}

Node* add_one(Node *head) {
    if (head == nullptr) {
        return new Node(1);
    }

    head = reverse_ll_optimised_approach(head);

    Node *temp = head;
    int carry = 1;

    while (temp != nullptr) {
        int sum = temp->data + carry;
        temp->data = sum % 10;
        carry = sum / 10;
        if (carry == 0) {
            break;
        }
        if (temp->next == nullptr && carry != 0) {
            temp->next = new Node(carry);
            carry = 0;
        }
        temp = temp->next;
    }

    head = reverse_ll_optimised_approach(head);
    return head;
}

int main() {
    int arr[] = {9,9,9,9,9};
    Node *head;
    head = convertarrintoll(arr, 5);
    print(head);
    head = reverse_ll_optimised_approach(head);
    print(head);
    head = add_one(head);
    print(head);
   // head = recursively_add_one(head);
    //print(head);
    return 0;
}
