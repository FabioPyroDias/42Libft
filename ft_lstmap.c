/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 11:20:25 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 16:51:15 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*next;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	head = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		next = ft_lstnew(new_content);
		if (!next)
		{
			del(new_content);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, next);
		lst = lst->next;
	}
	return (head);
}

/* #include <stdio.h>

static void del(void * content)
{
	free(content);
}

static void *f(void *str)
{
	
	char *s = ft_calloc(2, sizeof(char));
	s[0] = ((char *) str)[0] + 1;
	return s;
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

	while (p_head)
	{
		printf("%s", (char *)p_head->content);
		p_head = p_head->next;
	}

	p_head = node1;
	t_list *new_head = ft_lstmap(p_head, f, del);
	
	printf("\n");

	while (new_head)
	{
		printf("%s", (char *)new_head->content);
		new_head = new_head->next;
	}
} */