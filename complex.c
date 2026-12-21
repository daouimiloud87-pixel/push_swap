#include "push_swap.h"
#include <stdio.h>

int	get_max_bits(int max)
{
	int	bits;

	bits = 0;
	while (max > 0)
	{
		bits++;
		max = max >> 1;
	}
	return (bits);
}

void	radix_sort(node **a, node **b)
{
	int	i;
	int	j;
	int	size;
	int	max_bits;

	assign_index(*a);
	size = len_node(*a);
	max_bits = get_max_bits(find_max_index(*a));
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a);
			else
				pb(a, b);
			j++;
		}
		while (*b)
			pa(a, b);
		i++;
	}
}

int	main(int argc, char **argv)
{
	node	*head;
	node	*heada;
	int		i;
	node	*new_node;

	head = NULL;
	heada = NULL;
	i = 1;
	while (i < argc)
	{
		new_node = create_node(atoi(argv[i]));
		link_nodes(&head, new_node);
		i++;
	}
	print_list(head);
	printf("\n");
	radix_sort(&head, &heada);
	print_list(head);
	return (0);
}
