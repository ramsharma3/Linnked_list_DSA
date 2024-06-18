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

    Node* insertion(int* arr) {
        Node* head = new Node(arr[0]);
        Node* mover = head;
        for (int i = 1; i < sizeof(arr) / sizeof(arr[0]); i++) {
            Node* temp = new Node(arr[i]);
            mover->next = temp;
            mover = mover->next;
        }
        return head;
    }

    void print_ll(Node* head) {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main() {
    int arr[5] = {2, 4, 5, 7, 8};
    Node* head = new Node(None);  // Create a dummy node for the class method
    head = head->insertion(arr);
    head->print_ll(head);

    return 0;
}
