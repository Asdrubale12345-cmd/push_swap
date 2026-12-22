/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 13:17:04 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/22 13:17:07 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include "push_swap.h"
#include <stdio.h>

void	print_stack(char *name, t_stack *stack)
{
	printf("%s: ", name);
	while (stack)
	{
		printf("%d ", stack->valore);
		stack = stack->next;
	}
	printf("\n");
}

void	print_stacks(t_stack *a, t_stack *b)
{
	printf("\n--------------------\n");
	print_stack("STACK A", a);
	print_stack("STACK B", b);
	printf("--------------------\n");
}

int	main(void)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	ft_stack_add_back(&a, ft_stack_new(10));
	ft_stack_add_back(&a, ft_stack_new(20));
	ft_stack_add_back(&a, ft_stack_new(30));
	ft_stack_add_back(&a, ft_stack_new(40));
	ft_stack_add_back(&b, ft_stack_new(50));
	ft_stack_add_back(&b, ft_stack_new(60));
	printf("STATO INIZIALE");
	print_stacks(a, b);

	printf("\nTEST SA\n");
	sa(&a);
	print_stacks(a, b);

	printf("\nTEST SB\n");
	sb(&b);
	print_stacks(a, b);

	printf("\nTEST SS\n");
	ss(&a, &b);
	print_stacks(a, b);

	printf("\nTEST PB\n");
	pb(&a, &b);
	print_stacks(a, b);

	printf("\nTEST PA\n");
	pa(&a, &b);
	print_stacks(a, b);

	printf("\nTEST RA\n");
	ra(&a);
	print_stacks(a, b);

	printf("\nTEST RB\n");
	rb(&b);
	print_stacks(a, b);

	printf("\nTEST RR\n");
	rr(&a, &b);
	print_stacks(a, b);

	printf("\nTEST RRA\n");
	rra(&a);
	print_stacks(a, b);

	printf("\nTEST RRB\n");
	rrb(&b);
	print_stacks(a, b);

	printf("\nTEST RRR\n");
	rrr(&a, &b);
	print_stacks(a, b);

	ft_stack_clear(&a);
	ft_stack_clear(&b);
	return (0);
}

int	main(int argc, char **argv)
{
	t_stack	*stack;

	if (argc < 2)
		return (0);
	stack = ft_stack_init(argc, argv);
	if (!stack)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	while (stack)
	{
		printf("Valore: %d\n", stack->valore);
		stack = stack->next;
	}
	return (0);
}*/

/*main puoi anche cancellarlo e fartelo generare 
serve per fare le prove*/