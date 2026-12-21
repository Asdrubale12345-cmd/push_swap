/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:09:51 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 16:26:11 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Il "min sort" tradizionale è il selection sort su un array: cerchi il minimo
nella parte non ordinata e lo scambi con il primo elemento di quella parte.*/
//Adattamento del selection sort tramite estrazione del minimo

static int	min_index(t_stack *a)
{
	int	i;
	int	pos;
	int	min;

	i = 0;
	pos = 0;
	min = a->valore;
	while (a)
	{
		if (a->valore < min)
		{
			min = a->valore;
			pos = i;
		}
		a = a->next;
		i++;
	}
	return (pos);
}

void	selection_min_sort(t_stack **a, t_stack **b)
{
	int	pos;
	int	size;

	while (!ft_is_sorted(*a))
	{
		pos = min_index(*a);
		size = ft_stack_size(*a);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				ra(a);
		}
		else
		{
			while (pos++ < size)
				rra(a);
		}
		pb(a, b);
	}
	while (*b)
		pa(a, b);
}

/*Main per testare la funzione di sorting*/
/*int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*tmp;

	a = NULL;
	b = NULL;
	while (argc > 1)
	{
		tmp = calloc(1, sizeof(t_stack));
		if (!tmp)
			return (1);
		tmp->valore = atoi(argv[--argc]);
		tmp->next = a;
		a = tmp;
	}
	selection_min_sort(&a, &b);
	tmp = a;
	while (tmp && tmp->next && tmp->valore <= tmp->next->valore)
		tmp = tmp->next;
	if ((!tmp || !tmp->next) && !b)
		fprintf(stderr, "OK\n");
	else
		fprintf(stderr, "KO\n");
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}*/