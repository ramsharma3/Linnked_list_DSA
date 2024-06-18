#include <iostream>
#include<stack>
using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int data1 , Node * next1 = nullptr){
        data = data1;
        next = next1;
    }
};

void print(Node * head){
    Node * temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout<<endl;
}
Node * convertarrintoll(int *arr , int n){
    if(n==0){
        return nullptr;
    }
    Node * head = new Node(arr[0]);
    Node * prev = head;
    for(int i = 1 ; i < n; i++ ){
        Node * temp = new Node(arr[i]);
        prev -> next = temp;
        prev = temp;

    }
    return head;
}
Node * reverse_ll_optimised_approach(Node* head) {
    Node * current = head;
    Node* prev = nullptr;
    Node* nextNode;

    while (current != nullptr) {
        nextNode = current->next;  // Save the next node
        current->next = prev;      // Reverse the link
        prev = current;            // Move prev to current node
        current = nextNode;        // Move to next node
    }
    
    return prev;  // New head of the reversed list
}




bool palindrome_check(Node * head){
    if(head == NULL){
        return false;
    }
    if(head -> next == nullptr){
        return true;
    }
    stack <int> MyStack;
    Node * temp = head;
    while(temp != nullptr){
        MyStack.push(temp -> data);
        temp = temp -> next;

    }
    temp = head;
    while(temp != nullptr){
        if(MyStack.top() == temp -> data){
            return true;
        }
        else{
            return false;
            break;
        }
        temp = temp-> next;
        MyStack.pop();
    }
    
}
bool palindrome_check_optimsed_one(Node * head){
    Node * fast = head;
    Node * slow = head;
    while(fast -> next != nullptr && fast -> next -> next != nullptr){
        slow = slow -> next;
        fast = fast -> next -> next;
    }
    Node * newhead = reverse_ll_optimised_approach(slow -> next);
    Node * first = head;
    Node * Second = newhead;
    while(Second != nullptr){
        if(first -> data != Second -> data){
            return false;
            break;
        }
        first = first -> next;
        Second = Second -> next;

    }
    reverse_ll_optimised_approach(newhead);
    return true;

}
    



int main(){
    int arr[] = {1,2,1,1,2,1};
    int n = 6;
    Node * head = convertarrintoll(arr , n);
    print(head);

    if(palindrome_check(head)){
        cout<<"Linked list is palindrome!!"<<endl;
    }
    if(palindrome_check_optimsed_one(head)){
        cout<<"Optimised code for linked list is running!!"<<endl;
    }
    else{
        cout<<"It is not palindrome!!"<<endl;
    }
    

}