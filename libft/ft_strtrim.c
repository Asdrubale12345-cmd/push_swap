/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:26:00 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/27 17:26:01 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*s2;
	size_t	start;
	size_t	end;

	start = 0;
	if (!s1 || !set)
		return (NULL);
	end = ft_strlen(s1);
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	s2 = malloc(sizeof(char) * (end - start + 1));
	if (!s2)
		return (NULL);
	s2 = ft_memcpy(s2, s1 + start, end - start);
	s2[end - start] = '\0';
	return (s2);
}
/*
int	main(void)
{
	char	*str;
	char	*result;

	str = "   Hello World   ";
	result = ft_strtrim(str, " ");

	str = "xxxHello   Worldxxx";
	result = ft_strtrim(str, "x");
	printf("Trimmed   : [%s]\n", result);
	free(result);

	return (0);
}*/