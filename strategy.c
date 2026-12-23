/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:53 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 14:10:07 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	regime(int mode, double disorder, int size)
{
	if (mode == M_SIMPLE)
		return (0);
	if (mode == M_MEDIUM)
		return (1);
	if (mode == M_COMPLEX)
		return (2);
	if (size <= 5 || disorder < 0.2)
		return (0);
	if (disorder < 0.5)
		return (1);
	return (2);
}

void	run_strategy(t_stack **a, t_stack **b, int mode, double disorder)
{
	int	r;

	if (mode == M_ADAPTIVE && ft_stack_size(*a) <= 3)
	{
		sort_small(a);
		return ;
	}
	r = regime(mode, disorder, ft_stack_size(*a));
	if (r == 0)
		selection_min_sort(a, b);
	else if (r == 1)
		range_based_sort(a, b);
	else
		radix_lsd_sort(a, b);
}
