/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 08:17:08 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 09:35:56 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

/* #include <stdio.h>
int main()
{
	char *content1 = "Ola ";
	t_list *new_node1 = ft_lstnew(content1);

	printf("Node1 : %s\n", (char *) new_node1->content);
	printf("\n");

	char *content2 = "Mundo ";
	t_list *new_node2 = ft_lstnew(content2);

	printf("Node2 : %s\n", (char *) new_node2->content);
	printf("\n");

	char *content3 = "42!";
	t_list *new_node3 = ft_lstnew(content3);

	printf("Node3 : %s\n", (char *) new_node3->content);
	printf("\n");
} */