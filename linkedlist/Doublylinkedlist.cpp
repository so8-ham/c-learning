#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
        data = val;
        next = NULL;
        prev = NULL;
    }
};

void insertAtFirst(Node*& head, int val) {                                                                                   
    Node* newNode = new Node(val);
    newNode->next = head;
    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
         cout << temp->prev <<endl;
          cout << temp->data <<endl;
        cout << temp->next <<endl;
        temp = temp->next;
    }
    cout << endl;
}

int main(){
    Node* head = NULL;
    insertAtFirst(head, 10);
    insertAtFirst(head, 20);
    insertAtFirst(head, 30);
    printList(head); // Output: 30 20 10
    return 0;
}