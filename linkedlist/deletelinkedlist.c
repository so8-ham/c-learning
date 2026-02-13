#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* deleteAtStart(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    head = head->next;
    free(temp);
    return head;
}
struct Node* deleteAtPosition(struct Node* head, int x) {
    if (head == NULL || x < 1) return head;
    if (x == 1) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    struct Node* curr = head;
    for (int i = 1; curr != NULL && i < x - 1; i++) {
        curr = curr->next;
    }
    if (curr == NULL || curr->next == NULL) return head;
    struct Node* temp = curr->next;
    curr->next = temp->next;
    free(temp);
    return head;
}
struct Node* deleteAtLast(struct Node* head) {
    if (head == NULL) return NULL;
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct Node* curr = head;
    while (curr->next->next != NULL) {
        curr = curr->next;
    }
    free(curr->next);
    curr->next = NULL;
    return head;
}
struct Node* createList(int arr[], int n) {
    struct Node* head = NULL;
    struct Node* tail = NULL;
    for (int i = 0; i < n; i++) {
        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = arr[i];
        newNode->next = NULL;
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}
void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main(){
     int arr[] = {10, 20, 30, 40};
    int n = 4;
    struct Node* head = createList(arr, n);

    printf("Original list: ");
    printList(head);

    head = deleteAtStart(head);

    printf("After deleting first node: ");
    printList(head);
printList(deleteAtPosition(head,3));
printf("\n");
printList(deleteAtLast(head));
    
    return 0;
}