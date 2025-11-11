/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 08:45:32 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 14:49:35 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	temp = *lst;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

/* #include <stdio.h>
int main()
{
	char *content1 = "Ola ";
	t_list *node1 = ft_lstnew(content1);

	char *content2 = "Mundo ";
	t_list *node2 = ft_lstnew(content2);

	char *content3 = "42!";
	t_list *node3 = ft_lstnew(content3);

	t_list *head = NULL;
	t_list **p_head = &head;
	int node_index = 1;
	
	printf("Adding Node%d Content: %s\n", node_index, (char *)node1->content);
	ft_lstadd_back(p_head, node1);
	printf("Head content: %s\n\n", (char *)((*p_head)->content));

	node_index++;
	printf("Adding Node%d Content: %s\n", node_index, (char *)node2->content);
	ft_lstadd_back(p_head, node2);
	printf("Head content: %s\n", (char *)((*p_head)->content));
	printf("Second node content: %s\n\n", (char *)((*p_head)->next->content));

	printf("Adding Node3 Content: %s\n", ((char *)node3->content));
	ft_lstadd_back(p_head, node3);
	printf("Head content: %s\n", (char *)((*p_head)->content));
	printf("Second node content: %s\n", (char *)((*p_head)->next->content));
} */