/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpassann <rpassann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:24:33 by rpassann          #+#    #+#             */
/*   Updated: 2026/12/02 12:32:51 by rpassann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*l;
	t_list	*new;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	l = NULL;
	while (lst)
	{
		content = f(lst -> content);
		new = ft_lstnew(content);
		if (!new)
		{
			del(content);
			ft_lstclear(&l, del);
			return (NULL);
		}
		ft_lstadd_back(&l, new);
		lst = lst->next;
	}
	return (l);
}
/*
void    *modify_content(void *content)
{
    char    *new_str;
    int     i;

    new_str = ft_strdup((char *)content);
    if (!new_str)
        return (NULL);
    i = 0;
    while (new_str[i])
    {
        new_str[i] = ft_toupper(new_str[i]);
        i++;
    }
    return (new_str);
}

static void	print_content(void *content)
{
	printf("%s\n", (char *)content);
}

static void	del(void *content)
{
	free(content);
}

int main(void)
{
	t_list	*head;
	t_list	*temp;
	t_list	*lista;
	char	s1[] = "primo";
	char	s2[] = "secondo";
	char	s3[] = "terzo";

	head = NULL;
	ft_lstadd_front(&head, ft_lstnew(s1));
	ft_lstadd_front(&head, ft_lstnew(s2));
	ft_lstadd_front(&head, ft_lstnew(s3));

	printf("--- originale ---\n");
	ft_lstiter(head, print_content);
	
	lista = ft_lstmap(head, modify_content, del);
	if (!lista)
		return (1);
		
	printf("--- dopo ---\n");
	temp = lista;
	while(temp != NULL)
	{
		printf("%s -> ", (char *)temp -> content);
		temp = temp -> next;
	}
	printf("NULL\n");

	ft_lstclear(&lista, del); 
	ft_lstclear(&head, NULL);
}*/