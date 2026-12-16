#include "tests.h"
#include <stdio.h>

// int main(int argc, char **argv)
// {

// 	node *head = NULL;
// 	int i = 1;
// 	while (i < argc)
// 	{
// 		node *new_node = create_node(atoi(argv[i]));
// 		link_nodes(&head, new_node);
// 		i++;
// 	}

// 	print_list(head);
// 	printf("\n");
// 	sa(&head);
// 	print_list(head);

// 	return 0;
// }


int main(int argc, char **argv)
{

	node *head = NULL;
	int i = 1;
	while (i < argc)
	{
		node *new_node = create_node(atoi(argv[i]));
		link_nodes(&head, new_node);
		i++;
	}

	print_list(head);
	printf("\n");
	ra(&head);
	print_list(head);

	return 0;
}

