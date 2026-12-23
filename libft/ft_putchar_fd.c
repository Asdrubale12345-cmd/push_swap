/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:11:45 by rpassann          #+#    #+#             */
/*   Updated: 2026/11/30 12:35:08 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>
#include <fcntl.h>

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*
int	main(void)
{
	int fd;
	//prima flag per dare i permessi di lettura e scrittura
	//seconda flag per svuotare il file e non sovrascrivere
	//terza flag per creare il file con 0644 per impostare permessi
	fd = open("prova.txt", O_RDWR | O_TRUNC | O_CREAT , 0644);
	if(fd == -1)
		return (1);
	ft_putchar_fd('c', fd);
	close(fd);
}*/
