/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:19:53 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/01 17:41:53 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
int main(void)
{
	t_list	*head;
	t_list	*temp;
	head = NULL;
	ft_lstadd_front(&head, ft_lstnew("secondo"));
	ft_lstadd_front(&head, ft_lstnew("primo"));
	
	//ciclo per la stampa dell'intera lista
	temp = head;
	while(temp != NULL)
	{
		printf("%s -> ", (char *)temp -> content);
		temp = temp -> next;
	}
	printf("NULL\n");
	//ciclo per la distruzione della lista con free
	while(head != NULL)
	{
		temp = head -> next;
		free(head);
		head = temp;
	}
}*/