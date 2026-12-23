/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:09:25 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 14:09:26 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	count_words(const char *str)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] != ' ' && (i == 0 || str[i - 1] == ' '))
			count++;
		i++;
	}
	return (count);
}

/* reads one integer and moves *str past it; returns 0 if invalid */
static int	read_int(const char **str, int *out)
{
	long	value;
	int		sign;

	value = 0;
	sign = 1;
	if (**str == '-' || **str == '+')
	{
		if (**str == '-')
			sign = -1;
		(*str)++;
	}
	if (**str < '0' || **str > '9')
		return (0);
	while (**str >= '0' && **str <= '9')
	{
		value = value * 10 + (**str - '0');
		if (value > 2147483648L)
			return (0);
		(*str)++;
	}
	if ((**str && **str != ' ') || (sign == 1 && value > 2147483647L))
		return (0);
	*out = (int)(value * sign);
	return (1);
}

static int	add_value(t_stacks *s, int value)
{
	int	i;

	i = 0;
	while (i < s->na)
	{
		if (s->a[i] == value)
			return (0);
		i++;
	}
	s->a[s->na] = value;
	s->na++;
	return (1);
}

static int	add_arg(t_stacks *s, const char *str)
{
	int	value;

	while (*str)
	{
		while (*str == ' ')
			str++;
		if (*str && (!read_int(&str, &value) || !add_value(s, value)))
			return (0);
	}
	return (1);
}

int	parse_args(t_stacks *s, int ac, char **av)
{
	int	total;
	int	words;
	int	i;

	total = 0;
	i = 1;
	while (i < ac)
	{
		words = count_words(av[i++]);
		if (words == 0)
			return (0);
		total += words;
	}
	s->a = malloc(sizeof(int) * total);
	s->b = malloc(sizeof(int) * total);
	if (!s->a || !s->b)
		return (0);
	i = 1;
	while (i < ac)
		if (!add_arg(s, av[i++]))
			return (0);
	return (1);
}
