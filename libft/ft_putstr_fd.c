/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:38:15 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/04 17:04:03 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>
#include <fcntl.h>

void	ft_putstr_fd(char *s, int fd)
{
	size_t	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
		i++;
	write(fd, s, i);
}
/*
int	main(void)
{
	int fd;
	fd = open("prova.txt", O_RDWR | O_TRUNC | O_CREAT , 0644);
	if (fd == -1)
		return (1);
	ft_putstr_fd("Hello World\n", fd);
	close(fd);
}*/