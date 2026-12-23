/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 12:15:20 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/25 11:18:59 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	src_len = 0;
	while (src[src_len] != '\0')
		src_len++;
	if (size == 0)
		return (src_len);
	i = 0;
	while (i < size - 1 && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (src_len);
}
/*
int main(void) {
 	char src[] = "abcdefghijk";
	char dest[20]; 
	unsigned int size = 10;
	
 	printf("%u \n", ft_strlcpy(dest, src, size));
 	printf("%s \n", dest);
 	
 	
 	//printf("%u \n", strlcpy(dest, src, size));
 	return (0);
}*/
