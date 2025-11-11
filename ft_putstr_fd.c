/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:09:37 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 13:46:54 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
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
}

/* int main()
{
	char *t1 = "Ola Mundo\n";
	char *t2 = "";
	char *t3 = "   !	!   !";

	ft_putstr_fd(t1, 0);
	ft_putstr_fd(t2, 1);
	ft_putstr_fd(t3, 2);
} */