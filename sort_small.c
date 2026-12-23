/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:35:00 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/23 14:10:03 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small(t_stack **a)
{
	if (ft_is_sorted(*a) || ft_stack_size(*a) < 2)
		return ;
	if (ft_stack_size(*a) == 2)
	{
		sa(a);
		return ;
	}
	if ((*a)->valore > (*a)->next->valore
		&& (*a)->valore > (*a)->next->next->valore)
		ra(a);
	else if ((*a)->next->valore > (*a)->valore
		&& (*a)->next->valore > (*a)->next->next->valore)
		rra(a);
	if ((*a)->valore > (*a)->next->valore)
		sa(a);
}
