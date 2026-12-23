/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:10:22 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 14:10:13 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// controlli per capire se stack e' nullo, controllano se e vuoto
// controllo se esiste un altro nodo 
static void	swap_stack(t_stack **stack)
{
	t_stack	*primo;
	t_stack	*secondo;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	primo = *stack;
	secondo = primo->next;
	primo->next = secondo->next;
	secondo->next = primo;
	*stack = secondo;
}

void	sa(t_stack **a)
{
	if (!a || !*a || !(*a)->next)
		return ;
	swap_stack(a);
	(*a)->bench->sa++;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	if (!b || !*b || !(*b)->next)
		return ;
	swap_stack(b);
	(*b)->bench->sb++;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	int	cambiato;

	cambiato = 0;
	if (a && *a && (*a)->next)
	{
		swap_stack(a);
		cambiato = 1;
	}
	if (b && *b && (*b)->next)
	{
		swap_stack(b);
		cambiato = 1;
	}
	if (cambiato)
	{
		stack_bench(*a, *b)->ss++;
		write(1, "ss\n", 3);
	}
}
