/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 13:17:04 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/23 12:45:34 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	mode;
	int	print;
	int	first;

	if (argc < 2)
		return (0);
	first = parse_flags(argc, argv, &mode, &print);
	if (first < 0)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (first >= argc)
		return (0);
	return (run(argc - first + 1, argv + first - 1, mode, print));
}

int	run(int argc, char **argv, int mode, int print)
{
	t_stack	*a;
	t_stack	*b;
	t_bench	bench;

	a = ft_stack_init(argc, argv);
	if (!a)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	b = NULL;
	ft_bzero(&bench, sizeof(bench));
	bench.mode = mode;
	bench.disorder = ft_disorder(a);
	bench.size = ft_stack_size(a);
	attach_bench(a, &bench);
	run_strategy(&a, &b, mode, bench.disorder);
	if (print)
		print_bench(&bench);
	ft_stack_clear(&a);
	ft_stack_clear(&b);
	return (0);
}
