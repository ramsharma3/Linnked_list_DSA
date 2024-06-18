#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int data1 , Node *next1){
        data = data1;
        next = next1;
    }

    Node (int data1){
        data = data1;
        next = nullptr;
    }

};
Node * deletion_from_head(Node * head){
    if(head == NULL){
        return head;
    }
    Node *temp = head ;
    head =  head -> next;
    delete temp;
    return head;


}

Node * insertion_in_ll(int * arr , int size){
    Node * head = new Node (arr[0]);
    Node * mover = head;
    for (int i = 0 ; i <= size ; i++){
        Node * temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
    }
    
    return head;

}

void print(Node * head){
    Node * temp = head;
    while(temp){
        cout<< temp -> data <<" ";
        temp = temp -> next;
    }
    cout<<endl;


}
Node * deletion_of_element_at_anyPosition(Node * head ,  int position){
    if(head == NULL){
        return head ;
    }
    if(position == 1){
        head = head -> next;
        return head;
    }
    Node * temp = head;
    int cnt = 0;
    Node * prev = NULL;
    while(temp != NULL){
        
        cnt++;
        if(position == cnt){
            prev -> next = prev -> next -> next;
            free(temp);
            break;

        }
        prev = temp;
        temp = temp -> next;

    }
    return head;


}
Node * remove_form_tail(Node* head){
    Node * temp = head ;
    if(head == NULL || head->next == nullptr){
        return NULL;
    }
    while(temp -> next -> next){
        temp = temp -> next;
    }
    delete temp->next;
    temp -> next = nullptr;
    return head;
}
Node * removeNodeByElement(Node * head , int element ){
    if(head == NULL){
        return NULL;
    }
    if(head -> data == element){
        head = head -> next;
        return head;

    }
    Node * temp = head;
    Node * prev = NULL;
    while ( temp != nullptr){
        if(temp -> data == element){
            prev -> next = prev -> next -> next;
            break;
        }
        prev = temp;
        temp = temp -> next;
    }
    return head;
}
int main(){
    int arr[5] = {1,2,34,5,6};
    Node * head = insertion_in_ll(arr , 5);
    cout << "The whole linked list :"<<endl;
    print(head);
    head = deletion_from_head(head);
    cout << "After deleting the first element : "<<endl ;
    print (head);
    head = remove_form_tail(head);
    cout << "After deleting the last elelment : "<<endl;
    print ( head);
    cout<<"After deleting from any position : "<<endl; 
     
    head = deletion_of_element_at_anyPosition(head , 3);
    print (head);

    cout<<"After removing a node by element : "<<endl;
    head = removeNodeByElement(head , 34);
    print (head);
}