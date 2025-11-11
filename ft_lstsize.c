/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 08:40:51 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 10:09:45 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	length;

	length = 0;
	while (lst)
	{
		length++;
		lst = lst->next;
	}
	return (length);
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

	printf("List Size: %d\n", ft_lstsize(*p_head));
} */