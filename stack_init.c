/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:19:36 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/21 13:02:12 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_stack_new(int valore)
{
	t_stack	*nuovo_nodo;

	nuovo_nodo = malloc(sizeof(t_stack));
	if (!nuovo_nodo)
		return (NULL);
	nuovo_nodo->valore = valore;
	nuovo_nodo->indice = 0;
	nuovo_nodo->pos_corrente = 0;
	nuovo_nodo->next = NULL;
	return (nuovo_nodo);
}

void	ft_stack_add_back(t_stack **stack, t_stack *nuovo_nodo)
{
	t_stack	*ultimo;

	if (!stack || !nuovo_nodo)
		return ;
	if (!*stack)
	{
		*stack = nuovo_nodo;
		return ;
	}
	ultimo = ft_stack_last(*stack);
	ultimo->next = nuovo_nodo;
}

void	ft_stack_add_front(t_stack **stack, t_stack *nuovo_nodo)
{
	if (!stack || !nuovo_nodo)
		return ;
	nuovo_nodo->next = *stack;
	*stack = nuovo_nodo;
}

static t_stack	*free_stack_error(t_stack **stack)
{
	ft_stack_clear(stack);
	return (NULL);
}

t_stack	*ft_stack_init(int argc, char **argv)
{
	t_stack	*stack;
	t_stack	*new_node;
	int		value;
	int		i;

	stack = NULL;
	i = 1;
	while (i < argc)
	{
		if (!ft_atoi_check(argv[i], &value))
			return (free_stack_error(&stack));
		new_node = ft_stack_new(value);
		if (!new_node)
			return (free_stack_error(&stack));
		ft_stack_add_back(&stack, new_node);
		i++;
	}
	if (!ft_check_duplicates(stack))
		return (free_stack_error(&stack));
	return (stack);
}
/* classiche funzioni prese un po' da libft per
inizializzare lo stack tipo addfront*/