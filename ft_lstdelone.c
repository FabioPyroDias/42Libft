/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:59:50 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 16:00:36 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/* #include <stdio.h>
void del(void * content)
{
	free(content);
}

int main()
{
	t_list	*node1 = ft_lstnew("Ola");
	
	printf("Test:\n");
	printf("Before delone: %p\n", node1);
	ft_lstdelone(node1, del);
	printf("After delone: %p\n", node1);
} */