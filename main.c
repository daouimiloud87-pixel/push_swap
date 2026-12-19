#include "push_swap.h"

// int	main(int argc, char **argv)
// {
// 	flag	flags = {0};
// 	node	*a;
// 	node	*b;
// 	int		i;

// 	a = NULL;
// 	b = NULL;
// 	i = 1;
// 	if (argc == 1 || (argc == 2 && !argv[1][0]))
// 		return (1);
// 	while (i < argc && is_valid_flag(argv[i], &flags))
// 		i++;
// 	if (sum_struct(flags))
// 		strct_error();
// 	while (i < argc)
// 	{
// 		if (!parse_arg(argv[i], &a))
// 		{
// 			return (1);
// 		}
// 		i++;
// 	}
// 	print_list(a);
// 	return (0);
// }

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
// 	ra(&head);
// 	print_list(head);

// 	return 0;
// }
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
// 	assign_index(head);
//     print_list(head);
// 	return 0;
// }

// int main(int argc, char **argv)
// {

// 	node *head = NULL;
//     	node *heada = NULL;

// 	int i = 1;
// 	while (i < argc)
// 	{
// 		node *new_node = create_node(atoi(argv[i]));
// 		link_nodes(&head, new_node);
// 		i++;
// 	}

// 	print_list(head);
// 	printf("\n");
//     printf("%d\n",argc-1);
// 	assign_index(head);
//     push_chunks(&head,&heada,argc - 1);
//     print_list(head);
// 	return 0;
// }
// int main(int argc, char **argv)
// {

// 	node *head = NULL;
//     	node *heada = NULL;

// 	int i = 1;
// 	while (i < argc)
// 	{
// 		node *new_node = create_node(atoi(argv[i]));
// 		link_nodes(&head, new_node);
// 		i++;
// 	}

// 	print_list(head);
// 	printf("\n");
//     printf("%d\n",argc-1);
// 	assign_index(head);
//     print_list(head);
//     push_chunks(&head,&heada,argc - 1);
//     print_list(heada);
// 	return 0;
// }
// int main(int argc, char **argv)
// {

// 	node *head = NULL;
//     	node *heada = NULL;

// 	int i = 1;
// 	while (i < argc)
// 	{
// 		node *new_node = create_node(atoi(argv[i]));
// 		link_nodes(&head, new_node);
// 		i++;
// 	}

// 	print_list(head);
// 	printf("\n");
//     printf("%d\n",argc-1);
// 	assign_index(head);
//     print_list(head);
//     push_chunks(&head,&heada,argc - 1);
//     print_list(heada);
//     int m = find_max_index(heada);
//     printf("max = %d\n",m);
//     printf("position = %d\n",get_position(heada,m));
// 	return 0;
// }

