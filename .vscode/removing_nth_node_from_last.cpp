#include <iostream>
using namespace std;

class nalla{
    public:
    int data;
    nalla * next;
    nalla(int d , nalla * next1){
        data = d;
        next = next1;
    }
    nalla(int da){
        data = da;
        next = nullptr;
    }
};

nalla * convertll(int * arr , int n){
    if(n==0){
        return NULL;
    }
    if(n == 1){
        return new nalla(arr[0]);
    }
    nalla * head = new nalla(arr[0]);
    nalla * mover = head;
    for(int i = 1 ; i < n ; i++){
        nalla* temp = new nalla(arr[i]);
        mover -> next = temp;
        mover = temp;
    }
    return head ;
    
}

void print(nalla * head){
    nalla * temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout << endl;
    
}


nalla* removing_nth_term(nalla* head, int n) {
    if (!head) {
        return nullptr; // if the list is empty
    }

    // First pass: find the length of the list
    int length = 0;
    nalla* temp = head;
    while (temp) {
        length++;
        temp = temp->next;
    }

    // If n is greater than the length of the list, return the original head
    if (n > length) {
        return head;
    }

    // Special case: if the head needs to be removed
    if (n == length) {
        nalla* newHead = head->next;
        delete head;
        return newHead;
    }

    // Second pass: find the node just before the one to be removed
    temp = head;
    for (int i = 1; i < length - n; i++) {
        temp = temp->next;
    }

    // temp now points to the node just before the one to be removed
    nalla* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    delete nodeToDelete;

    return head;
}

int main(){
    int arr[] = {1,2,3,4,5,6};
    int n = 6;

    nalla * head = convertll(arr , n);
    print(head);
    

    head = removing_nth_term(head , 3);
    print (head);

}