/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:09:14 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 14:19:32 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	equals(const char *s1, const char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 == *s2);
}

static int	apply_swap_push(t_stacks *s, const char *op)
{
	if (equals(op, "sa"))
		swap(s->a, s->na);
	else if (equals(op, "sb"))
		swap(s->b, s->nb);
	else if (equals(op, "ss"))
	{
		swap(s->a, s->na);
		swap(s->b, s->nb);
	}
	else if (equals(op, "pa"))
		push(s->b, &s->nb, s->a, &s->na);
	else if (equals(op, "pb"))
		push(s->a, &s->na, s->b, &s->nb);
	else
		return (0);
	return (1);
}

static int	apply_rotate(t_stacks *s, const char *op)
{
	if (equals(op, "ra"))
		rotate(s->a, s->na);
	else if (equals(op, "rb"))
		rotate(s->b, s->nb);
	else if (equals(op, "rr"))
	{
		rotate(s->a, s->na);
		rotate(s->b, s->nb);
	}
	else if (equals(op, "rra"))
		reverse_rotate(s->a, s->na);
	else if (equals(op, "rrb"))
		reverse_rotate(s->b, s->nb);
	else if (equals(op, "rrr"))
	{
		reverse_rotate(s->a, s->na);
		reverse_rotate(s->b, s->nb);
	}
	else
		return (0);
	return (1);
}

/* returns 1 for a line, 0 for a clean end of input, -1 for an error */
static int	read_line(char *line)
{
	char	c;
	int		len;
	int		ret;

	len = 0;
	ret = read(0, &c, 1);
	while (ret == 1 && c != '\n')
	{
		if (len == 3 || c == '\0')
			return (-1);
		line[len++] = c;
		ret = read(0, &c, 1);
	}
	line[len] = '\0';
	if (ret == 1)
		return (1);
	if (ret == 0 && len == 0)
		return (0);
	return (-1);
}

int	run_instructions(t_stacks *s)
{
	char	line[4];
	int		ret;

	ret = read_line(line);
	while (ret == 1)
	{
		if (!apply_swap_push(s, line) && !apply_rotate(s, line))
			return (0);
		ret = read_line(line);
	}
	return (ret == 0);
}
