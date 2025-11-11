/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:21:54 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 13:47:00 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	int	index;

	if (!s)
		return ;
	if (fd < 0 || fd >= __FD_SETSIZE)
		return ;
	index = 0;
	while (s[index])
	{
		write(fd, &s[index], 1);
		index++;
	}
	write(fd, "\n", 1);
}

/* int main()
{
	char t1[] = "Ola Mundo!";
	char t2[] = "A";
	char t3[] = "";

	ft_putendl_fd(t3, 2);
	ft_putendl_fd(t2, 3);
	ft_putendl_fd(t1, 1);
	ft_putendl_fd(t2, 2);
} */