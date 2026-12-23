/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 13:49:57 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/22 15:29:23 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_stack *stack)
{
	t_stack		*corrente;
	t_stack		*comparare;
	long long	errori;
	long long	coppie_totali;

	errori = 0;
	coppie_totali = 0;
	corrente = stack;
	while (corrente)
	{
		comparare = corrente->next;
		while (comparare)
		{
			coppie_totali++;
			if (corrente->valore > comparare->valore)
				errori++;
			comparare = comparare->next;
		}
		corrente = corrente->next;
	}
	if (coppie_totali == 0)
		return (0.0);
	return ((double)errori / (double)coppie_totali);
}
/* funzione semplice che calcolq il disordine, presa
dal subject e riaggiustata un  po' il disordine e un numero
d 0.0 a 1 quindi double o float*/