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

Node* SearchIndex(int index){
if(index < 0) return NULL;
if(index == 0) return head;

Node* temp = head;
int j=0;
while(j != index){
	if(temp == tail){
	fprintf(stderr, "Error: out of bounds index %d", index);
	exit(1);
	} 

temp = temp->next;
j++;
}
return temp;
}

int DeleteByIndex(int index){
if(head == NULL) return -1;

Node* toDelete = NULL;

if(index == 0){
toDelete = head;
head = head->next;
free(toDelete);
return 0;
}

Node* temp = head;
int j=0;

while(j != index-1 && temp != NULL){
temp = temp->next;
j++;
}

if(temp->next ==  NULL || temp == NULL){
printf("Out of bounds index");
return -1;
} 

toDelete = temp->next;
temp->next = temp->next->next;
free(toDelete);
return 0;

}	
 

int main(){
AddToList(67);
AddToList(68);
AddToList(69);

 PrintAllNodes();
//Node* res1 = SearchIndex(0);
//Node* res2 = SearchIndex(100);

//printf("Data at index (0): %d\n", res1->data);
//printf("Data at index (2): %d\n", res2->data);

DeleteByIndex(3);

PrintAllNodes();
}
