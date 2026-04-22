#include <stdio.h>
#include <stdlib.h>

// Define node structure

struct	Node
{
	int data;
	struct Node *next;
};

int	main()
{
	// Create nodes
	struct Node *head = NULL;
	struct Node *second = NULL;
	struct Node *thrid = NULL;

	// Allocate memory
	head = (struct Node *)malloc(sizeof(struct Node));
	second = (struct Node *)malloc(sizeof(struct Node));
	third = (struct Node *)malloc(sizeof(struct Node));

	// Check allocation
	if (!head || !second || !third)
	{
		printf("Memory allocation failed\n");
		return (1);
	}

	// Assign data and link nodes
	head->data = 10;
	head->next = second;

	second->data = 20;
	second->next = third;

	third->data = 30;
	third->next = NULL;

	// Print linked list
	struct Node *tmp = head;
	while (tmp != NULL)
	{
		printf("%d ->",tmp->data);
		tmp = tmp->next;
	}
	printf("NULL\n");

	// Free allocated memory
	tmp = head;
	while (tmp != NULL)
	{
		struct Node *next = tmp->next;
		free(tmp);
		tmp = next;
	}
	return (0);
}
