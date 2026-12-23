/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:39:52 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 11:50:24 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	ft_lstsize(t_list *lst)
{
	t_list	*temp;
	int		size;

	size = 0;
	temp = lst;
	while (temp != NULL)
	{
		size++;
		temp = temp -> next;
	}
	return (size);
}
/*
int	main(void)
{
	t_list *temp;
	t_list *head;
	
	head = NULL;
	ft_lstadd_front(&head, ft_lstnew("terzo"));
	ft_lstadd_front(&head, ft_lstnew("secondo"));
	ft_lstadd_front(&head, ft_lstnew("primo"));
	
	printf("Numero di nodi all'interno della lista: %d\n", ft_lstsize(head));

	while(head != NULL)
	{
		temp = head -> next;
		free(head);
		head = temp;
	}
}*/