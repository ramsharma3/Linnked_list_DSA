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

int find_length(Node * head) {
    Node *temp = head;
    int len = 0;
    while (temp != nullptr) {
        len++;
        temp = temp->next;
    }
    return len;
}

void sorting(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                swap(arr[i], arr[j]);
            }
        }
    }
}

Node * merge(Node * head1, Node * head2) {
    int len1 = find_length(head1);
    int len2 = find_length(head2);
    int len = len1 + len2;
    int arr[len];
    
    Node *temp1 = head1;
    Node *temp2 = head2;
    int i = 0;

    while (temp1 != nullptr) {
        arr[i++] = temp1->data;
        temp1 = temp1->next;
    }

    while (temp2 != nullptr) {
        arr[i++] = temp2->data;
        temp2 = temp2->next;
    }

    sorting(arr, len);

    return convertarrintoll(arr, len);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int arr1[] = {2, 4, 5, 6, 8};
    Node *head1 = convertarrintoll(arr, 5);
    Node *head2 = convertarrintoll(arr1, 5);

    Node *head = merge(head1, head2);
    print(head);

    return 0;
}
