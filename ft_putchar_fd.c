/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:07:24 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 15:04:59 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	if (fd < 0 || fd >= __FD_SETSIZE)
		return ;
	write(fd, &c, 1);
}

/* int main()
{
	char *t1 = "Ola Mundo!";
	char nl = '\n';
	ft_putchar_fd(t1[0], 2);
	ft_putchar_fd(nl, 2);
	ft_putchar_fd(t1[2], 2);
	ft_putchar_fd(nl, 2);
	ft_putchar_fd(t1[9], 2);
	ft_putchar_fd(nl, 2);
	ft_putchar_fd(t1[10], 2);
	ft_putchar_fd(nl, 2);
	ft_putchar_fd(t1[0], 3);
	ft_putchar_fd(nl, 2);
	ft_putchar_fd(t1[4], 3);
	ft_putchar_fd(nl, 2);

	char *t2 = "";
	ft_putchar_fd(t2[0], 1);
	ft_putchar_fd(nl, 2);
} */