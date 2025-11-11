/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 11:05:43 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 16:05:25 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*next;

	if (!lst || *lst == NULL || !del)
		return ;
	while (*lst)
	{
		next = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = next;
	}
	*lst = NULL;
}

/* #include <stdio.h>

void del(void *content)
{
	free(content);
}

int main()
{
	t_list *node1 = ft_lstnew("Ola ");
	t_list *node2 = ft_lstnew("Mundo ");
	t_list *node3 = ft_lstnew("42!");

	t_list *head = NULL;
	t_list **p_head = &head;
	
	ft_lstadd_front(p_head, node3);
	ft_lstadd_front(p_head, node2);
	ft_lstadd_front(p_head, node1);

	printf("Before Clear:\n");
	printf("%s", (char *) (*p_head)->content);
	printf("%s", (char *) (*p_head)->next->content);
	printf("%s", (char *) (*p_head)->next->next->content);
	printf("\n");

	ft_lstclear(p_head, del);
	printf("After:\n");
	printf("%p", node1);
} */