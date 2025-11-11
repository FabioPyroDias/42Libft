/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:24:19 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 13:46:56 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (fd < 0 || fd >= __FD_SETSIZE)
		return ;
	if (n / 10 == 0)
	{
		if (n < 0)
		{
			write(fd, "-", 1);
			n = -n;
		}
		c = '0' + n;
		write(fd, &c, 1);
		return ;
	}
	ft_putnbr_fd(n / 10, fd);
	if (n < 0)
		c = '0' - (n % 10);
	else
		c = '0' + (n % 10);
	write(fd, &c, 1);
}

/* #include <limits.h>
int main()
{
	int n1 = 0;
	int n2 = 1234;
	int n3 = -123;
	int n4 = -0;
	int n5 = INT_MAX;
	int n6 = INT_MIN;

	ft_putnbr_fd(n1, 1);
	ft_putendl_fd("", 1);
	ft_putnbr_fd(n2, 1);
	ft_putendl_fd("", 1);
	ft_putnbr_fd(n3, 2);
	ft_putendl_fd("", 1);
	ft_putnbr_fd(n4, 2);
	ft_putendl_fd("", 1);
	ft_putnbr_fd(n5, 1);
	ft_putendl_fd("", 1);
	ft_putnbr_fd(n6, 1);
	ft_putendl_fd("", 1);
} */