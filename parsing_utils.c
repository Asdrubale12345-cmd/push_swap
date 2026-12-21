/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:05:42 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 16:26:41 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

/*funzione per controllare se e' valido il numero*/
int	ft_atoi_check(const char *nptr, int *result)
{
	int		segno;
	long	ris;
	int		i;

	i = 0;
	segno = 1;
	ris = 0;
	if (!is_valid_number((char *)nptr))
		return (0);
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			segno *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		ris = ris * 10 + (nptr[i] - '0');
		if (ris > (long)INT_MAX + (segno == -1))
			return (0);
		i++;
	}
	*result = (int)(ris * segno);
	return (1);
}
/* atoi mi serve per capire se la stringa che gli passi
e valida oppure no*/

int	ft_check_duplicates(t_stack *stack)
{
	t_stack	*corrente;
	t_stack	*comparare;

	corrente = stack;
	while (corrente)
	{
		comparare = corrente->next;
		while (comparare)
		{
			if (corrente->valore == comparare->valore)
				return (0);
			comparare = comparare->next;
		}
		corrente = corrente->next;
	}
	return (1);
}
/*controllo duplicati perche non ci possono essere*/