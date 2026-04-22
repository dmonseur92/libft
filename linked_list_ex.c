#include <stdio.h>
#include <stdlib.h>

// Define the Node structure
struct	Node 
{
	int data;
	struct Node* next;
};

// create a new node 
struct Node* createNode(int data)
{
	struct Node* new = (struct Node*)malloc(sizeof(struct Node));
			//pq(sr)
	new->data = data;
	new->next = NULL;
	return (new);
}

// insert at begining

void	insertAtFirst(struct Node** head, int data)
{
	struct Node* new = createNode(data);
	new->next = *head;
	*head = new;
}

// insert at end

void	insertAtEnd(struct Node** head, int data)
{
	struct Node* new = createNode(data);
	if (*head == NULL)
	{	
		*head = new;
		return;
	}
	struct Node* tmp = *head;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = new;
}

// insert at given position

void	insertAtPosition(struct Node** head, int data, int position)
{
	int	i;
	struct Node* new = createNode(data);
	if (position == 0)
	{
		insertAtFirst(head, data);
		return;
	}
	struct Node* tmp = *head;
	i = 0;
	while (tmp != NULL && i < position - 1)
	{
		tmp = tmp->next;
		i++;
	}
	if(tmp == NULL)
	{
		printf("Position out of range\n");
		free(new);
		return;
	}
	new->next = tmp->next;
	tmp->next = new;
	// Porque ? 2nd line
}

// delete first node 

void deleteFromFirst(struct Node** head)
{
	if (*head == NULL)
		return;
	struct Node* tmp = *head;
	*head = tmp->next;
	free(tmp);
}

// delete last node

void deleteFromEnd(struct Node** head)
{
	if (*head == NULL)
		return;
	struct Node* tmp = *head;
	if (tmp->next == NULL)
	{
		free(tmp);
		*head = NULL;
		return;
	}
	while (tmp->next->next != NULL)
		tmp = tmp->next;
	free(tmp->next);
	tmp->next = NULL;
}

void	deleteAtPosition(struct Node** head, int position)
{
	int	i;

	if (*head == NULL)
		return;
	struct Node* tmp = *head;
	if (position == 0)
	{		
		deleteFromFirst(head);
		return;
	}
	i = 0;
	while (tmp != NULL && i < position - 1)
	{
		tmp = tmp->next;
		i++;
	}
	if (tmp == NULL || tmp->next == NULL)
	{
		printf("Position out of range");
		return;
	}
	struct Node* next = tmp->next->next;
	free(tmp->next);
	tmp->next = next;
}

void print(struct Node* head) 
{
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Driver Code
int main() {
    struct Node* head = NULL;
    
    insertAtFirst(&head, 10);
    printf("Linked list after inserting the node:10 at the beginning \n");
    print(head); 
    
    printf("Linked list after inserting the node:20 at the end \n");
    insertAtEnd(&head, 20);
    print(head); 
    
    printf("Linked list after inserting the node:5 at the end \n");
    insertAtEnd(&head, 5);
    print(head); 
    
    printf("Linked list after inserting the node:30 at the end \n");
    insertAtEnd(&head, 30);
    print(head); 
    
    printf("Linked list after inserting the node:15 at position 2 \n");
    insertAtPosition(&head, 15, 2);
    print(head);
    
    printf("Linked list after deleting the first node: \n");
    deleteFromFirst(&head);
    print(head); 
    
    printf("Linked list after deleting the last node: \n");
    deleteFromEnd(&head);
    print(head); 
    
    printf("Linked list after deleting the node at position 1: \n");
    deleteAtPosition(&head, 1);
    print(head); 

    return 0;
}
