/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:08:36 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 13:08:37 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	is_sorted(t_stacks *s)
{
	int	i;

	if (s->nb != 0)
		return (0);
	i = 1;
	while (i < s->na)
	{
		if (s->a[i - 1] > s->a[i])
			return (0);
		i++;
	}
	return (1);
}

static int	finish(t_stacks *s, int status)
{
	free(s->a);
	free(s->b);
	if (status != 0)
		write(2, "Error\n", 6);
	return (status);
}
/*
int	main(int ac, char **av)
{
	t_stacks	s;

	if (ac < 2)
		return (0);
	s.a = NULL;
	s.b = NULL;
	s.na = 0;
	s.nb = 0;
	if (!parse_args(&s, ac, av) || !run_instructions(&s))
		return (finish(&s, 1));
	if (is_sorted(&s))
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	return (finish(&s, 0));
}*/
