#ifndef TESTS_H
#define TESTS_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct tlist_n
{
	int number;
	int index;
	struct tlist_n *next;
	struct tlist_n *prev;
	int target_index;
} node;

void link_nodes(node **node1, node *node2);
node *create_node(int number);
void	print_list(node *head);
void	print_list_reversed(node *head);
void sa(node **head);
void ra(node **head);

#endif
