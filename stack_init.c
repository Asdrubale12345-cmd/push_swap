/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:19:36 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/11 16:15:44 by fvaccaro         ###   ########.fr       */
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
