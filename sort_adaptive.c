/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:14:23 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 12:48:51 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack **a, t_stack **b)
{
	double	disorder;

	disorder = ft_disorder(*a);
	if (disorder < 0.2)
		selection_min_sort(a, b);
	else if (disorder < 0.5)
		range_based_sort(a, b);
	else
		radix_lsd_sort(a, b);
}
