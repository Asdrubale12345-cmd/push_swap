/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:13:10 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 12:12:36 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_stack(t_stack **src, t_stack **dst)
{
	t_stack	*tmp;

	if (!src || !*src || !dst)
		return ;
	tmp = *src;
	*src = (*src)->next;
	tmp->next = *dst;
	*dst = tmp;
}

void	pa(t_stack **a, t_stack **b)
{
	if (!b || !*b)
		return ;
	push_stack(b, a);
	(*a)->bench->pa++;
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b)
{
	if (!a || !*a)
		return ;
	push_stack(a, b);
	(*b)->bench->pb++;
	write(1, "pb\n", 3);
}
/*mette  il primo elemento di a e lo mette in b sopra
o viceversa */