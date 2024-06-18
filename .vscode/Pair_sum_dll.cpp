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

void add_pair(Node * head , int sum){
    if(head == nullptr || head -> next == nullptr){
        cout << head << endl;
    }
    Node * temp1 = head;
    Node * temp2 = head;
    

    while(temp1 != nullptr){
        while(temp2 != nullptr){
            if(temp1 -> data + temp2 -> data == sum){
                cout << "(" << temp1 -> data << " , " << temp2 -> data << ")" <<endl;
            }
            temp2 = temp2 -> next;
            
        }
        temp2 = head;
        temp1 = temp1 -> next;
    }
}

int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int u = 7;
    Node * head = converter(arr , n);
    print(head);
    add_pair(head , u);
}