#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node(int data1 , Node * nex1){
        data = data1;
        next = nex1;
    }
    Node(int data2){
        data = data2;
        next = nullptr;

    }
};

