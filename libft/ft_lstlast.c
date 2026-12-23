/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:50:59 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 17:41:27 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}
/*
int main(void)
{
	t_list	*temp;
	t_list	*head;

	head = NULL;
	ft_lstadd_front(&head, ft_lstnew("terzo"));
	ft_lstadd_front(&head, ft_lstnew("secondo"));
	ft_lstadd_front(&head, ft_lstnew("primo"));

	printf("Ultimo nodo della lista: %s\n", (char *)ft_lstlast(head) -> content);

	while(head != NULL)
	{
		temp = head -> next;
		free(head);
		head = temp;
	}
}*/