#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    public:
    Node(int data1 , Node * next1){
        data = data1;
        next = next1;
    }
    Node(int d){
        data = d;
        next = nullptr;
    }
};

Node * convertarrintoll(int * arr , int n){
    Node * head = new Node(arr[0]);
    Node * prev = head;
   
    for (int i = 1 ; i < n ; i++){
        Node * temp = new Node(arr[i]);
        prev -> next = temp;
        prev = temp;
    }
    return head;
}

void print(Node * head){
    Node * temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout << endl;
}
Node * sumofll(Node * head1 , Node * head2){
    Node * dummyNode = new Node(-1);
    Node * current = dummyNode;
    int carry = 0;
    Node * t1 = head1;
    Node * t2 = head2;
    while(t1 != NULL || t2 != NULL){
        int sum = carry;
        if(t1){
            sum = sum + t1 -> data;
        }
        if(t2){
            sum = sum + t2 -> data;
        }
        Node * newNode = new Node (sum % 10);
        carry = sum / 10;
        current -> next = newNode;
        current = current -> next;

        if(t1){
            t1 = t1 -> next;
        }
        if(t2){
            t2 = t2 -> next;
        }

    }
    if(carry){
        Node * carryNOde = new Node (carry);
        current -> next = carryNOde;
    }
    return dummyNode -> next;
}

Node * odd_even_case(Node * head){
    Node * temp = head;
    int count = 0;
    Node * dummyNode1 = new Node(-1);
    Node * dummyNode2 = new Node(-1);
    Node * curr1 = dummyNode1;
    Node * curr2 = dummyNode2;

    while(temp != NULL){
        count++;
        if(count%2 == 0){
            Node * newevenNode = new Node(temp -> data);
            curr1 -> next = newevenNode;
            curr1 = curr1 -> next;

        }
        else{
            Node * newoddNode = new Node(temp -> data);
            curr2 -> next = newoddNode;
            curr2 = curr2 -> next;

        }
        temp = temp -> next;

    }
    return dummyNode1 -> next;
    //return dummyNode2 -> next;
}

int main(){
    int arr1[] = {1,2,34,5,6,8};
    int arr2[] = {6,43,2,1,5};
    Node * head1 = new Node(arr1[0]);
    Node * head2 = new Node(arr2[0]);

    head1 = convertarrintoll(arr1 , 6);
    head2 = convertarrintoll(arr2 , 5);

    cout<<"First list : ";
    print(head1);
    cout << "Second list : ";
    print(head2);

    head1 = sumofll(head1 , head2);
    cout<<"The sum of the list is : ";
    print(head1);

    head1 = odd_even_case(head1);
    cout <<"answer : ";
    print(head1);
}