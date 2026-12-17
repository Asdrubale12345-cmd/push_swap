/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_operations.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:32:59 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/17 12:38:51 by fvaccaro         ###   ########.fr       */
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
		write(1, "rra\n", 4);
}

void	rrb(t_stack **b)
{
	if (reverse_rotate_stack(b))
		write(1, "rrb\n", 4);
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
		write(1, "rrr\n", 4);
}
/* contrario di rotate e basta, l'ultimo  diventa il primo
e tutti gli altri fanno +1 in basso es 1 2 5 diventa 5 1 2*/