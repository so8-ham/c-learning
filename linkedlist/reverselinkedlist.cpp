#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

Node* Create(int arr[], int N) {
    Node* head = NULL;
    for (int i = 0; i < N; i++) {
        Node* temp = new Node(arr[i]);
        temp->next = head;
        head = temp;
    }
    return head;
}

Node* reverse(Node* head) {
    Node* curr = head;
    Node* prev = NULL;
    Node* next = NULL;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

void PrintList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->next << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    Node* head = Create(arr, n);
    cout << "Original list: ";
    PrintList(head);
    head = reverse(head);
    cout << "Reversed list: ";
    PrintList(head);
    return 0;
}