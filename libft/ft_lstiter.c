/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:31:40 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/02 12:04:10 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*temp;

	if (!lst || !f)
		return ;
	temp = lst;
	while (temp)
	{
		f(temp -> content);
		temp = temp -> next;
	}
}
/*
static void	modify_content(void	*content)
{
	int i = 0;
	char *str = (char *)content;
	
	while(str[i])
	{
		if(str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
		else if(str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;

		i++;
	}
}

static void	print_content(void *content)
{
	printf("%s\n", (char *)content);
}

static void	del(void *content)
{
	(void)content;
}

int	main(void)
{
	t_list	*head;
	t_list	*temp;
	char	s1[] = "primo";
	char	s2[] = "secondo";
	char	s3[] = "terzo";

	head = NULL;
	ft_lstadd_front(&head, ft_lstnew(s1));
	ft_lstadd_front(&head, ft_lstnew(s2));
	ft_lstadd_front(&head, ft_lstnew(s3));
	
	ft_lstiter(head, print_content);
	ft_lstiter(head, modify_content);
	printf("--- dopo ---\n");
	ft_lstiter(head, print_content);
	ft_lstclear(&head, del);
}*/