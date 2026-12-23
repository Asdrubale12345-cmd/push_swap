/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 15:38:15 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/27 10:49:16 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	w;

	i = 0;
	w = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			w++;
		i++;
	}
	return (w);
}

//alloca e copia una singola parola
static char	*dup_word(char const *s, size_t start, size_t len)
{
	char	*word;
	size_t	j;

	word = malloc(sizeof(char) * (len + 1));
	if (word == NULL)
		return (NULL);
	j = 0;
	while (j < len)
	{
		word[j] = s[start + j];
		j++;
	}
	word[j] = '\0';
	return (word);
}

//libera le prime k stringhe e l'array
static void	free_all(char **strs, size_t k)
{
	size_t	i;

	i = 0;
	while (i < k)
	{
		free(strs[i]);
		i++;
	}
	free(strs);
}

//riempie l'array con le n parole; se un malloc fallisce libera tutto
static int	fill_words(char **strs, char const *s, char c, size_t n)
{
	size_t	i;
	size_t	k;
	size_t	start;

	i = 0;
	k = 0;
	while (k < n)
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		strs[k] = dup_word(s, start, i - start);
		if (strs[k] == NULL)
		{
			free_all(strs, k);
			return (0);
		}
		k++;
	}
	strs[k] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**strs;
	size_t	n;

	if (s == NULL)
		return (NULL);
	n = count_words(s, c);
	strs = malloc(sizeof(char *) * (n + 1));
	if (strs == NULL)
		return (NULL);
	if (!fill_words(strs, s, c, n))
		return (NULL);
	return (strs);
}
/*
int	main(void)
{
	size_t i = 0;
	char **strs = ft_split("--ciao--come stai-", '-');
	if (strs == NULL)
		return (1);
		
	while(strs[i])
	{
		printf("%s\n", strs[i]);
		free(strs[i]);
		i++;
	}
	free(strs);
	return (0);
}*/