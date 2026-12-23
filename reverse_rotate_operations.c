/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_operations.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:32:59 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 12:40:20 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate_stack(t_stack **stack)
{
	t_stack	*ultimo;
	t_stack	*precedente;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	precedente = *stack;
	while (precedente->next->next)
		precedente = precedente->next;
	ultimo = precedente->next;
	precedente->next = NULL;
	ultimo->next = *stack;
	*stack = ultimo;
	return (1);
}

void	rra(t_stack **a)
{
	if (reverse_rotate_stack(a))
	{
		(*a)->bench->rra++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_stack **b)
{
	if (reverse_rotate_stack(b))
	{
		(*b)->bench->rrb++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_stack **a, t_stack **b)
{
	int	cambiato;

	cambiato = 0;
	if (reverse_rotate_stack(a))
		cambiato = 1;
	if (reverse_rotate_stack(b))
		cambiato = 1;
	if (cambiato)
	{
		stack_bench(*a, *b)->rrr++;
		write(1, "rrr\n", 4);
	}
}
/* contrario di rotate e basta, l'ultimo  diventa il primo
e tutti gli altri fanno +1 in basso es 1 2 5 diventa 5 1 2*/ 