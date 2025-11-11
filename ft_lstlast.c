/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 08:43:58 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 10:11:26 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/* #include <stdio.h>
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

	printf("Last Node Content: %s\n", (char *)ft_lstlast(*p_head)->content);
} */