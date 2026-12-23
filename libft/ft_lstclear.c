/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:39:09 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 17:00:01 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)-> next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
}
/*
void	del(void *content)
{
	printf("del chiamata su: %s\n", (char *)content);
	
}

int	main(void)
{
	t_list	*head;
	
head = NULL;
	ft_lstadd_front(&head, ft_lstnew("terzo"));
	ft_lstadd_front(&head, ft_lstnew("secondo"));
	ft_lstadd_front(&head, ft_lstnew("primo"));
	
	ft_lstclear(&head, del);

	printf("Dopo: %d nodi\n", ft_lstsize(head));
	if (head == NULL)
		printf("head e' NULL\n");
}*/