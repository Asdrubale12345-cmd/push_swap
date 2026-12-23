/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:34:29 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/24 17:30:26 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*s;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	s = malloc(nmemb * size);
	if (s == NULL)
		return (NULL);
	ft_bzero (s, nmemb * size);
	return (s);
}
/*
int main(void)
{
	int *arr;
	size_t n = 5;
	arr = ft_calloc(5, sizeof(int)); //da ricontrollare
	if(arr == NULL)
		return 1;
	size_t i = 0;
	while(arr && i < n)
	{
		printf("%d", arr[i]);
		i++;
	}
	printf("\n");
	free(arr);
	arr = NULL;
}*/