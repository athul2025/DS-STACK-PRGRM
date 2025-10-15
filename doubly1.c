#include<stdio.h>
#include<stdlib.h>
struct Node{
	int data;
	struct Node*prev; // create data,prev,next
	struct Node*next;
};
struct Node*head=NULL;    // head
struct Node*CreateNode(int data){
	struct Node*newNode=(struct Node*)malloc(sizeof(struct Node)); // data memory allocation
	newNode->data=data;    
	newNode->prev=NULL;  // prev and next has null
	newNode->next=NULL;
	return newNode;
}
void insertAtBeginning(int data){
	struct Node*newNode=CreateNode(data);    //new node created
if(head!=NULL){
	newNode->next=head;    //, if head not equals to null, link newnode->next to the oldest, that is head
	head->prev=newNode;  // link old heads prev to newnode
}
head=newNode; // update the head to point to the new node
printf("Inserted %d at beginning \n",data);
}
void insertAtEnd(int data){
	struct Node* newNode=CreateNode(data);
	if(head==NULL){                                // head null -> head new node 
		head=newNode;
	}else{struct Node*temp=head;
		while(temp->next !=NULL)                    // else move to last, attach new node after it
		temp=temp->next;
		temp->next=newNode;
		newNode->prev=temp;
	}
	printf("Inserted %d at end \n",data);
}
void deleteNode(int key){
	struct Node* temp=head;
	while(temp!=NULL && temp->data!=key)
		temp=temp->next;
	if(temp==NULL){
		printf("Node %d not found! \n",key);
		return;      
	}
	if (temp->prev!=NULL)
		temp->prev->next=temp->next;
	else
		head=temp->next;
	if(temp->next!=NULL)
		temp->next->prev=temp->prev;
	free(temp);
	printf("Deleted node %d \n",key);
}
void display(){
	struct Node* temp=head;
	if(temp==NULL){
		printf("List is empty!\n");
		return;
	}
	printf("Doubly linked list:");
	while (temp!=NULL){
		printf("%d<->",temp->data);
		temp=temp->next;
	}
	printf("NULL \n");
}
int main(){
	int choice,data;
	while(1){
		printf("\n-----Doubly Linked List Menu-----\n");
		printf("1. Insert at Beginning \n");
		printf("2.Insert at end \n");
		printf("3.Delete a node \n");
		printf("4.Display\n");
		printf("5.Exit \n");
		printf("Enter choice:");
		scanf("%d",&choice);

		switch(choice){
			case 1:
				printf("ENter data:");
				scanf("%d",&data);
				insertAtBeginning(data);
				break;
			case 2:
				printf("Enter data:");
				scanf("%d",&data);
				insertAtEnd(data);
				break;
			case 3:
				printf("ENter node value to delete:");
				scanf("%d",&data);
				deleteNode(data);
				break;
			case 4:
				display();
				break;
			case 5:
				exit(0);
			default:
				printf("Invalid choice\n");
			}
	}
	return 0;
}
