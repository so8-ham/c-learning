#include<stdio.h>
#include<stdlib.h>
  struct Node{
   int data;
   struct Node* next;
  };
  struct Node* Create(int arr[],int N){
       struct Node* head=NULL;
       for(int i=0;i<N;i++){
        struct Node* temp=(struct Node*)malloc(sizeof(struct Node));
        temp->next=head;
        head=temp;
       }
       return head;
  }
 struct Node* AddNodeFirst(struct Node* head, int data) {
    struct Node* curr = (struct Node*)malloc(sizeof(struct Node));
    curr->data = data;
    curr->next = head;
    return curr;
}

 struct Node* AddNodePosition(struct Node* head, int data, int x){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    if(x == 0){
        newNode->next = head;
        return newNode;
    }
    struct Node* temp = head;
    for(int i = 0; temp != NULL && i < x-1; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        free(newNode);
        return head;
    }
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}
struct Node* AddNodeLast(struct Node* head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if (head == NULL) {
        return newNode;
    }
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}
void printList(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int main(){
   int arr[]={3,5,7,4,5};
   int n=5;
   struct Node* head = Create(arr, n);
   head = AddNodeFirst(head, 15);
   printList(head);
   printf("\n");
   head = AddNodePosition(head, 99, 2);
   printf("After inserting 99 at position 2: ");
   printList(head);
   printf("\n");
   head = AddNodeLast(head, 99);
   printList(head);
   return 0;
}
