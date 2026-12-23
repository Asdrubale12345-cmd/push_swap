/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fvaccaro <fvaccaro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:34:37 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/23 14:18:50 by fvaccaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_pair(char *name, long n)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd((int)n, 2);
}

static void	print_percent(double d)
{
	long	centi;

	centi = (long)(d * 10000.0 + 0.5);
	ft_putnbr_fd((int)(centi / 100), 2);
	ft_putchar_fd('.', 2);
	if (centi % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd((int)(centi % 100), 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_counts(t_bench *b)
{
	ft_putstr_fd("[bench]", 2);
	put_pair(" sa", b->sa);
	put_pair(" sb", b->sb);
	put_pair(" ss", b->ss);
	put_pair(" pa", b->pa);
	put_pair(" pb", b->pb);
	ft_putstr_fd("\n[bench]", 2);
	put_pair(" ra", b->ra);
	put_pair(" rb", b->rb);
	put_pair(" rr", b->rr);
	put_pair(" rra", b->rra);
	put_pair(" rrb", b->rrb);
	put_pair(" rrr", b->rrr);
	ft_putstr_fd("\n", 2);
}

static void	print_strategy(int mode, int r)
{
	if (mode == M_SIMPLE)
		ft_putstr_fd("Simple", 2);
	else if (mode == M_MEDIUM)
		ft_putstr_fd("Medium", 2);
	else if (mode == M_COMPLEX)
		ft_putstr_fd("Complex", 2);
	else
		ft_putstr_fd("Adaptive", 2);
	ft_putstr_fd(" / ", 2);
	if (r == 0)
		ft_putstr_fd("O(n\xc2\xb2)", 2);
	else if (r == 1)
		ft_putstr_fd("O(n\xe2\x88\x9an)", 2);
	else
		ft_putstr_fd("O(n log n)", 2);
}

void	print_bench(t_bench *bench)
{
	long	total;

	total = bench->sa + bench->sb + bench->ss + bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr + bench->rra + bench->rrb
		+ bench->rrr;
	ft_putstr_fd("[bench] disorder: ", 2);
	print_percent(bench->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	print_strategy(bench->mode,
		regime(bench->mode, bench->disorder, bench->size));
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd((int)total, 2);
	ft_putstr_fd("\n", 2);
	print_counts(bench);
}
