/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:24:49 by fvaccaro          #+#    #+#             */
/*   Updated: 2026/12/23 12:50:24 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>
# include <stdio.h>
# include "libft/libft.h"

# define M_ADAPTIVE 0
# define M_SIMPLE 1
# define M_MEDIUM 2
# define M_COMPLEX 3

/*
la struct e' semplice ha poi valori percio' non rende il progetto
molto difficile
*/
typedef struct s_bench
{
	long	sa;
	long	sb;
	long	ss;
	long	pa;
	long	pb;
	long	ra;
	long	rb;
	long	rr;
	long	rra;
	long	rrb;
	long	rrr;
	double	disorder;
	int		mode;
	int		size;
}	t_bench;

typedef struct s_stack
{
	int				valore;
	int				indice;
	int				pos_corrente;
	t_bench			*bench;
	struct s_stack	*next;
}				t_stack;

//stack utils
t_stack	*ft_stack_new(int valore);
void	ft_stack_add_back(t_stack **stack, t_stack *nuovo_nodo);
void	ft_stack_add_front(t_stack **stack, t_stack *nuovo_nodo);
int		ft_stack_size(t_stack *stack);
t_stack	*ft_stack_last(t_stack *stack);
void	ft_stack_clear(t_stack **stack);
t_stack	*ft_stack_init(int argc, char **argv);

//operazioni
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

//altri utils
int		is_valid_number(char *str);
int		ft_atoi_check(const char *nptr, int *result);
int		ft_check_duplicates(t_stack *stack);

//void	ft_assign_index(t_stack *stack);

//algoritmi di ordinamento
double	ft_disorder(t_stack *stack);
int		ft_is_sorted(t_stack *stack);

void	selection_min_sort(t_stack **a, t_stack **b);
void	range_based_sort(t_stack **a, t_stack **b);
int		set_index(t_stack *a);
void	radix_lsd_sort(t_stack **a, t_stack **b);

//main , bench, strategy
void	sort_small(t_stack **a);
int		parse_flags(int argc, char **argv, int *mode, int *bench);
int		regime(int mode, double disorder, int size);
void	run_strategy(t_stack **a, t_stack **b, int mode, double disorder);
void	attach_bench(t_stack *a, t_bench *bench);
t_bench	*stack_bench(t_stack *a, t_stack *b);
void	print_bench(t_bench *bench);
int		run(int argc, char **argv, int mode, int print);

#endif