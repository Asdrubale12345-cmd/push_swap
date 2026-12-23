/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:06:42 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 13:38:53 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst -> content);
	free (lst);
}
/* 
void	del(void *content)
{
	printf("del chiamata su: %s\n", (char *)content);
}

int	main(void)
{
	t_list 	*second;
	t_list	*head;

	head = ft_lstnew("primo");
	second = ft_lstnew("secondo");
	head -> next = second;

	ft_lstdelone(head, del);
	printf("Il secondo nodo e' ancora valido: %s\n", (char *)second -> content);
	ft_lstdelone(second, del);
}*/