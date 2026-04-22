#include <stdio.h>
#include <stdlib.h>

// Define the Node structure
struct	Node 
{
	int data;
	struct Node* next;
}

// create a new node 
struct Node* createNode(int data)
{
	struct Node* new = (struct Node*)malloc(sizeof(struct Node));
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
	while (tmp != NULL && i < position - 1)
		tmp = tmp->next;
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

// 















}
