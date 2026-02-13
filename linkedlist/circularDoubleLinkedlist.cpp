#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int val) {
        data = val;
        next = prev = nullptr;
    }
};


class CircularDoublyLinkedList {
private:
    Node* head;

public:
    CircularDoublyLinkedList() {
        head = nullptr;
    }

   
    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            head->next = head;
            head->prev = head;
            return;
        }

        Node* last = head->prev;

        last->next = newNode;
        newNode->prev = last;
        newNode->next = head;
        head->prev = newNode;
    }

    void insertFront(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            head->next = head;
            head->prev = head;
            return;
        }

        Node* last = head->prev;
        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;
        head = newNode;
    }

   
    void deleteNode(int val) {
        if (head == nullptr) {
            cout<< "List is empty!\n";
            return;
        }

        Node* curr = head;


        while (curr->data != val) {
            curr = curr->next;
            if (curr == head) {
                cout << "Value not found!\n";
                return;
            }
        }

      
        if (curr->next == head && curr->prev == head) {
            head = nullptr;
            delete curr;
            return;
        }

      
        if (curr == head)
            head = head->next;

        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        delete curr;
    }

   
    void displayForward() {
        if (head == nullptr) {
            cout << "List is empty!\n";
            return;
        }

        Node* temp = head;
        cout << "Forward: ";
        do {
             cout<<"............";
             cout<<temp->prev<<endl;
             cout<<"............";
            cout << temp->data << " ";
             cout<<"...........";
             cout<<temp->next<<endl;
              cout<<"............";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }

  
    void displayBackward() {
        if (head == nullptr) {
            cout << "List is empty!\n";
            return;
        }

        Node* temp = head->prev;
        Node* last = temp;
        cout<< "Backward: ";
        do {
             cout<<"............";
            cout<<temp->prev<<endl;
             cout<<"............";
            cout << temp->data << " ";
             cout<<"............";
            cout<<temp->next<<endl;
             cout<<"............";
            temp = temp->prev;
        } while (temp != last);
        cout << endl;
    }
};

int main() {
    CircularDoublyLinkedList list;

    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);
    list.insertFront(5);

    list.displayForward();
    list.displayBackward();

    cout << "\nDeleting 20...\n";
    list.deleteNode(20);

    list.displayForward();
    list.displayBackward();

    return 0;
}
