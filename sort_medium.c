/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:10:37 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 16:26:00 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Range-based: è la versione "mobile" del chunk(dividi i valori in circa √n
gruppi(0-9,10-19,..) e sposti in b un gruppo prima di passare al successivo.).
L'intervallo accettato avanza a ogni pb, quindi trovi prima un elemento utile.*/

//assegna a ogni nodo la posizione che avrà nello stack ordinato
static int	set_index(t_stack *a)
{
	t_stack	*node;
	t_stack	*temp;
	int		size;

	size = 0;
	node = a;
	while (node)
	{
		node->indice = 0;
		temp = a;
		while (temp)
		{
			if (temp->valore < node->valore)
				node->indice++;
			temp = temp->next;
		}
		node = node->next;
		size++;
	}
	return (size);
}

/*serve a svuotare a, mettendo in b gli elementi in un ordine 
quasi utile per il ritorno.*/
static void	push_to_b(t_stack **a, t_stack **b, int width)
{
	int	c;

	c = 0;
	while (*a)
	{
		if ((*a)->indice <= c)
		{
			pb(a, b);
			rb(b);
			c++;
		}
		else if ((*a)->indice <= c + width)
		{
			pb(a, b);
			c++;
		}
		else
			ra(a);
	}
}

//Porta in cima a b l'elemento più grande, senza spostarlo in a
//cerca pos di max e decide il verso in cui oridnare
static void	max_to_top(t_stack **b, int size)
{
	t_stack	*node;
	int		pos;

	node = *b;
	pos = 0;
	while (node->indice != size - 1)
	{
		node = node->next;
		pos++;
	}
	if (pos <= size / 2)
		while (pos-- > 0)
			rb(b);
	else
		while (pos++ < size)
			rrb(b);
}

void	range_based_sorting(t_stack **a, t_stack **b)
{
	t_stack	*node;
	int		size;
	int		i;

	node = *a;
	while (node && node->next && node->valore < node->next->valore)
		node = node->next;
	if (!node || !node->next)
		return ;
	size = set_index(*a);
	i = 1;
	while (i * i < size)
		i++;
	push_to_b (a, b, i + i / 2);
	while (size > 0)
	{
		max_to_top(b, size);
		pa(a, b);
		size--;
	}
}
//main per testare funzione di sorting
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
	range_based_sorting(&a, &b);
	tmp = a;
	while (tmp && tmp->next && tmp->valore < tmp->next->valore)
		tmp = tmp->next;
	if ((!tmp || !tmp->next) && !b)
		fprintf(stderr, "OK\n");
	else
		fprintf(stderr, "KO\n");
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	return (0);
}*/