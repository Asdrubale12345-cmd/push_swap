/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:59:59 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/17 12:22:30 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_update_positions(t_stack *stack)
{
	int	posizione;

	posizione = 0;
	while (stack)
	{
		stack->pos_corrente = posizione;
		posizione++;
		stack = stack->next;
	}
}
/*questo serve per modificare le posizioni via via che si
eseguono operazioni*/