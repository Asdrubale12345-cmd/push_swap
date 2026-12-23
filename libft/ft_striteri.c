/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:13:59 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 16:48:10 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"
#include <stdlib.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*
static void	alterna(unsigned int i, char *c)
{
	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
		*c -= 32;
	else if (i % 2 == 1 && *c >= 'A' && *c <= 'Z')
		*c += 32;
}

static void	somma_indice(unsigned int i, char *c)
{
	*c += i;
}

int	main(void)
{
	char	s1[] = "abcdef";
	char	s2[] = "abcdef";
	char	s3[] = "x";
	char	s4[] = "";

	ft_striteri(s1, alterna);
	printf("alterna      : %s\n", s1);

	ft_striteri(s2, somma_indice);
	printf("somma_indice : %s\n", s2);

	ft_striteri(s3, alterna);
	printf("un carattere : %s\n", s3);

	ft_striteri(s4, alterna);
	printf("vuota        : [%s]\n", s4);

	return (0);
}*/