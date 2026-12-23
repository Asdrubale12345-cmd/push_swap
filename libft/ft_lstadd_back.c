/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:01:24 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 17:41:39 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*
int	main(void)
{
	t_list	*temp;
	t_list	*head;
	
	head = NULL;
	ft_lstadd_front(&head, ft_lstnew("secondo"));
	ft_lstadd_front(&head, ft_lstnew("primo"));
	ft_lstadd_back(&head, ft_lstnew("last"));

	printf("Ultimo nodo della lista: %s\n", (char *)ft_lstlast(head) -> content);

	while(head != NULL)
	{
		temp = head -> next;
		free(head);
		head = temp;
	}
}*/