#include <iostream>
#include <stack>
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
nalla * reverse_ll(nalla * head){
    nalla * temp = head;
    stack <int> mystack;
    while(temp != NULL){
        
        mystack.push(temp -> data);
        temp = temp -> next;
    }
    temp = head;

    while(temp != NULL){
        temp -> data = mystack.top();
        mystack.pop();
        temp = temp -> next;
    }
    return head;
}

void print(nalla * head){
    nalla * temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout << endl;
    
}
nalla* reverse_ll_optimised_approach(nalla* head) {
    nalla* current = head;
    nalla* prev = nullptr;
    nalla* nextNode;

    while (current != nullptr) {
        nextNode = current->next;  // Save the next node
        current->next = prev;      // Reverse the link
        prev = current;            // Move prev to current node
        current = nextNode;        // Move to next node
    }
    
    return prev;  // New head of the reversed list
}
Node verse_ll_optimised_approach(nalla* head) {
    nalla* current = head;
    nalla* prev = nullptr;
    nalla* nextNode;

    while (current != nullptr) {
        nextNode = current->next;  // Save the next node
        current->next = prev;      // Reverse the link
        prev = current;            // Move prev to current node
        current = nextNode;        // Move to next node
    }
    
    return prev;  // New head of the reversed list
}

nalla * reverse_with_recursion(nalla * head){
    if(head == nullptr || head -> next == nullptr){
        return head ;
    }
    nalla * newhead = reverse_with_recursion(head -> next);
    nalla * front  = head -> next;
    front -> next = head;
    head -> next = NULL;
    return newhead;

}


int main(){
    int arr[] = {1,2,3,4,5,6};
    int n = 6;
    cout<<"Actual linked list : "<<endl;

    nalla * head = convertll(arr , n);
    print(head);
    cout<< "Reversed linked list : "<<endl;

    nalla * temp = convertll(arr , n);


    head = reverse_ll(head);
    print(head);

    cout<<"Optimised step : "<<endl;
    temp = reverse_ll_optimised_approach(temp);
    print(temp);

    cout<<"Recusive reversing : " <<endl;
    
    head = reverse_with_recursion(head);
    print(head);

   

}