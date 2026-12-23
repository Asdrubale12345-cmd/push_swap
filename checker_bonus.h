/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:08:28 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 13:08:29 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stacks
{
	int	*a;
	int	*b;
	int	na;
	int	nb;
}	t_stacks;

int		parse_args(t_stacks *s, int ac, char **av);

void	swap(int *stack, int n);
void	push(int *src, int *nsrc, int *dst, int *ndst);
void	rotate(int *stack, int n);
void	reverse_rotate(int *stack, int n);

int		run_instructions(t_stacks *s);

#endif
