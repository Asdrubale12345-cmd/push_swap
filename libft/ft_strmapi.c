/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:38:08 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/27 16:57:57 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

//f è un puntatore a una funzione che prende 
//(unsigned int, char) e restituisce char.
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	int				len;
	char			*str;

	i = 0;
	len = ft_strlen(s);
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	while (s[i])
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[len] = '\0';
	return (str);
}
/*
static char	alterna(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	if (i % 2 == 1 && c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

static char	somma_indice(unsigned int i, char c)
{
	return (c + i);
}

int	main(void)
{
	char	*res;

	res = ft_strmapi("abcdef", alterna);
	printf("alterna      : %s\n", res);
	free(res);

	res = ft_strmapi("abcdef", somma_indice);
	printf("somma_indice : %s\n", res);
	free(res);

	res = ft_strmapi("x", alterna);
	printf("un carattere : %s\n", res);
	free(res);

	res = ft_strmapi("", alterna);
	printf("vuota        : [%s]\n", res);
	free(res);

	return (0);
}*/