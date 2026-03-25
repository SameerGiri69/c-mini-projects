#include<stdio.h>
#include<stdlib.h>



typedef struct Node {
 int data; 
 struct Node* next;
} Node;

Node* head = NULL;
Node* tail = NULL;



int AddToList(int data){
 Node* newNode = malloc(sizeof(Node));
 newNode->data = data;
 newNode->next = NULL;

 if(head == NULL){
 head = newNode;
 tail = newNode;
 }

 else{
    tail->next = newNode;
    tail = newNode;
 }

}

void PrintAllNodes(){
	printf("All data: \n");
	Node* temp = head;

	while(temp != NULL){
	printf("%d\n", temp->data);
	temp = temp->next;
	}

}
int main(){
AddToList(67);
AddToList(68);
AddToList(69);

PrintAllNodes();

}
