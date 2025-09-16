#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node (int d , Node * n){
        data = d;
        next = n;

    }
    Node(int da){
        data = da;
        next = nullptr;
    }
};
Node * sorting_ll_another_approach(Node * head){
    if(head == NULL){
        return NULL;
    }
    if(head -> next == nullptr){
        return head;
    }
    Node * temp = head;

    Node * dummyzero = new Node(-1);
    Node * dummyone = new Node(-1);
    Node * dummytwo = new Node(-1);

    Node * zero = dummyzero;
    Node * one = dummyone;
    Node * two = dummytwo;
    
    while(temp != nullptr){
        switch (temp -> data)
        {
        case 0:
        zero -> next = temp;
        zero = temp;
        break;
        case 1:
        one -> next = temp;
        one = temp;
        break;
        case 2:
        two -> next = temp;
        two = temp;
        break;

        default:
            break;
        }
        temp = temp -> next;
        

    }
    zero -> next = (dummyone -> next) ? dummyone -> next : dummytwo -> next;
    one -> next = dummytwo -> next;
    two -> next = nullptr;

    Node * sortedHead = dummyzero -> next;

    delete dummyone;
    delete dummytwo;
    delete dummyzero;
    return sortedHead;

}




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



struct Node* quickSort(struct Node* head){
    int count0 = 0;
    int count1 = 0;
    int count2 = 0;
    Node * temp = head;
    while(temp != nullptr){
        switch (temp -> data)
        {
        case 0:
        count0++;
        break;

        case 1:
        count1++;
        break;

        case 2:
        count2++;
        break;
        
        default:
            break;
        }
        temp = temp -> next;
    }
    temp = head;
    while(temp != nullptr){
        if(count0){
            temp -> data = 0;
            count0--;
            
        }
        else if(count1){
            temp -> data = 1;
            count1--;
            
        }
        else if(count2){
            temp -> data = 2;
            count2--;
            

        }
        else{
            break;
        }
        temp = temp -> next;
    }
    return head;
}

int main(){
    int arr[] = {0,2,1,2,1,0,2,2,1,0,2};
    int n = 11;

    Node * head;
    head = convertarrintoll(arr , n);
    cout << "Before sorting : "<< endl;
    print(head);

    Node * temp ;
    temp = convertarrintoll(arr , n);
    temp = sorting_ll(temp);
    cout << "After Sorting : "<<endl;
    print(temp);

    cout<<endl;
    cout<<endl;
    cout<<"After sorting by another approach : "<<endl;

    head = sorting_ll_another_approach(head);
    print(head);
    

    
    

   
    
    
}
/*#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int d, Node* n = nullptr) {
        data = d;
        next = n;
    }
};


Node* convertArrayToList(int* arr, int n) {
    if (n == 0) {
        return nullptr; // Handle empty array case
    }

    Node* head = new Node(arr[0]);
    Node* prev = head;
    for (int i = 1; i < n; i++) {
        Node* temp = new Node(arr[i]);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node* sortList(Node* head) {
    int count0 = 0, count1 = 0, count2 = 0;
    Node* temp = head;

    // Count occurrences of each element
    while (temp != nullptr) {
        switch (temp->data) {
            case 0:
                count0++;
                break;
            case 1:
                count1++;
                break;
            case 2:
                count2++;
                break;
            default:
                // Handle unexpected values (optional)
                break;
        }
        temp = temp->next;
    }

    temp = head;
    // Reconstruct list in sorted order
    while (temp != nullptr) {
        if (count0) {
            temp->data = 0;
            count0--;
        } else if (count1) {
            temp->data = 1;
            count1--;
        } else if (count2) {
            temp->data = 2;
            count2--;
        } else {
            break; // No more elements to sort
        }
        temp = temp->next;
    }

    return head;
}

int main() {
    int arr[] = {0, 2, 1, 2, 1, 0, 2};
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate size correctly

    Node* head = convertArrayToList(arr, n);
    cout << "Original list: ";
    printList(head);

    head = sortList(head);
    cout << "Sorted list: ";
    printList(head);

    return 0;
}
*/
