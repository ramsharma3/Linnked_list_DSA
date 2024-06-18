#include <iostream>
#include<bits/stdc++.h>
#include <vector>
using namespace std;

class Node
{
    public:
    int data;
    Node * next;
    public:
    Node(int data1 ){
        data = data1;
        next = nullptr;
    }
};
Node* insertion(int data){
    Node * head = new Node(data);
    Node * mover = head;
    Node * temp = new Node(data);
    mover -> next = temp;
    mover = temp;
    return head;


}
Node* convertarr2ll(int *arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for (int i = 1 ; i<= sizeof(arr) ; i++){
        Node* temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
        

        
    }
    return head;
}
int lenghth_of_ll(Node * head){
    Node * temp = head ; 
    int cunt = 0;
    while (temp){
        cunt++;
        temp = temp -> next;

        
    }
    return cunt;
}
int search_an_element(Node* head , int element){
    Node* temp = head;
    while (temp){
        if(temp->data != element){
            return 1;
        }
        temp = head ->next;
    }
    
}
int main(){

    int arr[5] = {2,4,56,7,5};
    Node *head = convertarr2ll(arr);
    Node *temp = head;

    //while (temp){
      //  cout << temp->data<<" ";
        //temp = temp -> next;
    //}
    int element ;
    cout<<"Enter an element : ";
    cin>>element;
    cout<< lenghth_of_ll(head)<<endl;
    /*if(search_an_element){
        cout<<"Element found!!"<<endl;
    }
    else {
        cout << "Not found"<<endl;
    }*/
    if(search_an_element){
        cout<<"Element found!!"<<endl;
    }
    else {
        cout<<"Element Not found!!"<<endl;
    }

   
   
    
   
    /*Node *head = new Node(3 );
    Node *temp = new Node(4 );
    head -> next = temp;
    insertion(5);
    insertion(7);

    
    //cout << "Head is " << head -> data << " ";
    //cout << "Next is " << temp->data << " ";
    //cout << head -> next << " ";
    cout<<head  -> data;*/
    
}
