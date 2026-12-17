/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:28:18 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/17 12:38:01 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack **stack)
{
	t_stack	*primo;
	t_stack	*ultimo;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	primo = *stack;
	*stack = primo->next;
	primo->next = NULL;
	ultimo = ft_stack_last(*stack);
	ultimo->next = primo;
	return (1);
}

void	ra(t_stack **a)
{
	if (rotate_stack(a))
		write(1, "ra\n", 3);
}

void	rb(t_stack **b)
{
	if (rotate_stack(b))
		write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b)
{
	int	cambiato;

	cambiato = 0;
	if (rotate_stack(a))
		cambiato = 1;
	if (rotate_stack(b))
		cambiato = 1;
	if (cambiato)
		write(1, "rr\n", 3);
}
/*prende il primo elemento e lo  mette in fondo tutti
gli altri fanno -1 pos in alto, quindi 5 1 2 diventa 1 2 5*/