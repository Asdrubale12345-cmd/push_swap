/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:36:08 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/23 12:36:18 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	attach_bench(t_stack *a, t_bench *bench)
{
	while (a)
	{
		a->bench = bench;
		a = a->next;
	}
}

t_bench	*stack_bench(t_stack *a, t_stack *b)
{
	if (a)
		return (a->bench);
	return (b->bench);
}