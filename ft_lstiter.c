/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 11:18:55 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 16:05:59 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/* #include <stdio.h>
void f(void *str)
{
	char *s = (char *) str;
	if ((*s) == ' ')
	{
		printf(" ");
		return ;
	}
	printf("%c", (*s)+1);
}

int main()
{

	t_list *node1 = ft_lstnew("N");
	t_list *node2 = ft_lstnew("K");
	t_list *node3 = ft_lstnew("@");

	t_list *p_head = NULL;

	ft_lstadd_front(&p_head, node3);
	ft_lstadd_front(&p_head, node2);
	ft_lstadd_front(&p_head, node1);
	
	ft_lstiter(p_head, f);

	while (!p_head)
	{
		printf("%s", (char *)(p_head)->content);
	}
} */