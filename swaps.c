#include "tests.h"

void	sa(node **head)
{
	node	*node1;
	node	*node2;
	int temp;

	if (!head || !*head || !(*head)->next)
		return ;
	node1 = *head;
	node2 = node1->next;
	node1->next = node2->next;
	if (node2->next)
		node2->next->prev = node1;
	temp = node1->index;

	node1->index = node2->index;
	node2->index = temp;
	node2->prev = NULL;
	node2->next = node1;
	node1->prev = node2;
	*head = node2;
}
void ra(node **head)
{
    node *tmp;
    node *first;

    if (!head || !*head || !(*head)->next)
        return;

    first = *head;
    tmp = *head;

    *head = (*head)->next;
    (*head)->prev = NULL;

    first->next = NULL;

    while (tmp->next)
        tmp = tmp->next;

    tmp->next = first;
    first->prev = tmp;
}