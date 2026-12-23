/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:09:20 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 14:09:21 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	swap(int *stack, int n)
{
	int	tmp;

	if (n < 2)
		return ;
	tmp = stack[0];
	stack[0] = stack[1];
	stack[1] = tmp;
}

void	push(int *src, int *nsrc, int *dst, int *ndst)
{
	int	i;

	if (*nsrc == 0)
		return ;
	i = *ndst;
	while (i > 0)
	{
		dst[i] = dst[i - 1];
		i--;
	}
	dst[0] = src[0];
	(*ndst)++;
	(*nsrc)--;
	i = 0;
	while (i < *nsrc)
	{
		src[i] = src[i + 1];
		i++;
	}
}

void	rotate(int *stack, int n)
{
	int	first;
	int	i;

	if (n < 2)
		return ;
	first = stack[0];
	i = 0;
	while (i < n - 1)
	{
		stack[i] = stack[i + 1];
		i++;
	}
	stack[n - 1] = first;
}

void	reverse_rotate(int *stack, int n)
{
	int	last;
	int	i;

	if (n < 2)
		return ;
	last = stack[n - 1];
	i = n - 1;
	while (i > 0)
	{
		stack[i] = stack[i - 1];
		i--;
	}
	stack[0] = last;
}
