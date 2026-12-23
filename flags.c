/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:27:37 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/23 14:11:03 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_flag(const char *s, const char *flag)
{
	return (ft_strncmp(s, flag, ft_strlen(flag) + 1) == 0);
}

static int	set_mode(int *mode, int new_mode, int *chosen)
{
	if (*chosen)
		return (0);
	*chosen = 1;
	*mode = new_mode;
	return (1);
}

static int	read_flag(const char *s, int *mode, int *bench, int *chosen)
{
	if (is_flag(s, "--bench"))
		*bench = 1;
	else if (is_flag(s, "--simple"))
		return (set_mode(mode, M_SIMPLE, chosen));
	else if (is_flag(s, "--medium"))
		return (set_mode(mode, M_MEDIUM, chosen));
	else if (is_flag(s, "--complex"))
		return (set_mode(mode, M_COMPLEX, chosen));
	else if (is_flag(s, "--adaptive"))
		return (set_mode(mode, M_ADAPTIVE, chosen));
	else
		return (0);
	return (1);
}

int	parse_flags(int argc, char **argv, int *mode, int *bench)
{
	int	i;
	int	chosen;

	*mode = M_ADAPTIVE;
	*bench = 0;
	chosen = 0;
	i = 1;
	while (i < argc && ft_strncmp(argv[i], "--", 2) == 0)
	{
		if (!read_flag(argv[i], mode, bench, &chosen))
			return (-1);
		i++;
	}
	return (i);
}
