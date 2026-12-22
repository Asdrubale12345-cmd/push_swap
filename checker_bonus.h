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
