/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:10:57 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/22 13:16:21 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Radix sort LSD(least significant digit)lavora sugli indici; guarda i bit dei
numeri. Usi il campo indice (da 0 a n−1). A ogni passaggio, per ogni bit:
1. Ripete size volte, guardando la cima di a.
2. Se il bit è 0, pb; se è 1, ra.
3. Alla fine riporta tutto in a con pa.
Gli elementi con lo stesso bit restano nel loro ordine relativo, e quelli
con bit 0 finiscono sopra quelli con bit 1. Con pb e poi pa l’ordine in b 
si inverte due volte, quindi torna quello iniziale.*/

/*L'operatore >> sposta i bit verso destra di bits posizioni:
6 >> 1 = 0110 (6) -> 0011(3), e' come levare l'ultima cifra */
void	radix_pass(t_stack **a, t_stack **b, int size, int bit)
{
	int	i;
	int	shifted;
	int	last_bit;

	i = 0;
	//per vedere se il bit numero bit dell'indice della cima di a vale 0 o 1
	while (i < size)
	{
		shifted = (*a)->indice >> bit;
		last_bit = shifted & 1;
		if (last_bit == 0)
			pb(a, b);
		else
			ra(a);
		i++;
	}
	while (*b)
		pa(a, b);
}

void	radix_lsd_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	bits;
	int	bit;

	if (ft_is_sorted(*a))
		return ;
	size = set_index(*a);
	bits = 0;
	/*calcolo quanti bit servono per scrivere l'indice più grande
	size - 1 = 4, cioè 100, quindi bits = 3 (bit 0, 1, 2).*/
	while (((size - 1) >> bits) != 0)
		bits++;
	bit = 0;
	while (bit < bits)
		radix_pass(a, b, size, bit++);
}
/*
int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*tmp;

	a = NULL;
	b = NULL;
	while (argc > 1)
	{
		tmp = calloc(1, sizeof(t_stack));
		if (!tmp)
			return (1);
		tmp->valore = atoi(argv[--argc]);
		tmp->next = a;
		a = tmp;
	}
	radix_lsd_sort(&a, &b);
	tmp = a;
	while (tmp)
	{
		fprintf(stderr, "%d ", tmp->valore);
		if (tmp->next && tmp->valore > tmp->next->valore)
			fprintf(stderr, "<- ERRORE ");
		tmp = tmp->next;
	}
	fprintf(stderr, "\n%s\n", b ? "KO (b non vuoto)" : "fine");
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}*/