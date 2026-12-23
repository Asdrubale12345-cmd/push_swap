/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:28:24 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/27 10:58:13 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*int	main(void) 
{
	char s1[] = "ciaoabc";
	char s2[] = "ciaoabC"; 
	unsigned int n = 10;
	
	printf("%d \n", ft_strncmp(s1, s2, n));
	
	int app = strncmp(s1, s2, n);
	printf("%d \n", app);
 	
	return (0);
}*/
