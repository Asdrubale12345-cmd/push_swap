/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:00:57 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/17 12:19:59 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_assign_index(t_stack *stack)
{
	t_stack	*corrente;
	t_stack	*comparare;
	int		indice;

	corrente = stack;
	while (corrente)
	{
		indice = 0;
		comparare = stack;
		while (comparare)
		{
			if (comparare->valore < corrente->valore)
				indice++;
			comparare = comparare->next;
		}
		corrente->indice = indice;
		corrente = corrente->next;
	}
}
/* a ogni numero e quindui nodo dello stack gli assegna
un indice ovvero quello dove si dovra trovare alla fine*/