/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:07:04 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 13:43:15 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmeb, size_t size)
{
	void	*ptr;
	char	*ptr_temp;
	size_t	index;

	if (nmeb <= 0 || size <= 0)
		return (malloc(0));
	if (nmeb / INT_MAX > size)
		return (malloc(0));
	ptr = malloc(size * nmeb);
	if (!ptr)
		return (NULL);
	ptr_temp = (char *)ptr;
	index = 0;
	while (index < size * nmeb)
	{
		ptr_temp[index] = 0;
		index++;
	}
	return (ptr);
}

/* void	ft_putnbr(int n)
{
	char	c;

	if (n / 10 == 0)
	{
		if (n < 0)
		{
			write(1, "-", 1);
			n = -n;
		}
		c = '0' + n;
		write(1, &c, 1);
		return ;
	}
	ft_putnbr(n / 10);
	if (n < 0)
		c = '0' - (n % 10);
	else
		c = '0' + (n % 10);
	write(1, &c, 1);
}

#include <unistd.h>
#include <stdio.h>
int	main(void)
{
	int *to1 = calloc(4, sizeof(int));
	int *tr1 = ft_calloc(4, sizeof(int));

	to1[0] = 10;
	tr1[0] = 10;
	to1[1] = 20;
	tr1[1] = 20;
	to1[2] = 30;
	tr1[2] = 30;
	to1[3] = 40;
	tr1[3] = 40;

	printf("Test1: [10, 20, 30, 40]\n");
	write(1, "Expected: [", 12);
	ft_putnbr(to1[0]);
	write(1, ", ", 2);
	ft_putnbr(to1[1]);
	write(1, ", ", 2);
	ft_putnbr(to1[2]);
	write(1, ", ", 2);
	ft_putnbr(to1[3]);
	write(1, "]\n", 2);
	write(1, "Result: [", 9);
	ft_putnbr(tr1[0]);
	write(1, ", ", 2);
	ft_putnbr(tr1[1]);
	write(1, ", ", 2);
	ft_putnbr(tr1[2]);
	write(1, ", ", 2);
	ft_putnbr(tr1[3]);
	write(1, "]\n", 2);
	write(1, "\n", 1);

	free(to1);
	free(tr1);

	to1 = calloc(4, sizeof(int));
	tr1 = ft_calloc(4, sizeof(int));

	to1[0] = 10;
	tr1[0] = 10;
	to1[1] = 20;
	tr1[1] = 20;
	to1[2] = 30;
	tr1[2] = 30;

	printf("Test2: [10, 20, 30, 0]\n");
	write(1, "Expected: [", 12);
	ft_putnbr(to1[0]);
	write(1, ", ", 2);
	ft_putnbr(to1[1]);
	write(1, ", ", 2);
	ft_putnbr(to1[2]);
	write(1, ", ", 2);
	ft_putnbr(to1[3]);
	write(1, "]\n", 2);
	write(1, "Result: [", 9);
	ft_putnbr(tr1[0]);
	write(1, ", ", 2);
	ft_putnbr(tr1[1]);
	write(1, ", ", 2);
	ft_putnbr(tr1[2]);
	write(1, ", ", 2);
	ft_putnbr(tr1[3]);
	write(1, "]\n", 2);
	write(1, "\n", 1);

	free(to1);
	free(tr1);

	to1 = calloc(4, sizeof(int));
	tr1 = ft_calloc(4, sizeof(int));

	to1[0] = 10;
	tr1[0] = 10;
	to1[2] = 30;
	tr1[2] = 30;

	printf("Test3: [10, 0, 30, 0]\n");
	write(1, "Expected: [", 12);
	ft_putnbr(to1[0]);
	write(1, ", ", 2);
	ft_putnbr(to1[1]);
	write(1, ", ", 2);
	ft_putnbr(to1[2]);
	write(1, ", ", 2);
	ft_putnbr(to1[3]);
	write(1, "]\n", 2);
	write(1, "Result: [", 9);
	ft_putnbr(tr1[0]);
	write(1, ", ", 2);
	ft_putnbr(tr1[1]);
	write(1, ", ", 2);
	ft_putnbr(tr1[2]);
	write(1, ", ", 2);
	ft_putnbr(tr1[3]);
	write(1, "]\n", 2);
	write(1, "\n", 1);

	free(to1);
	free(tr1);

	to1 = calloc(4, sizeof(int));
	tr1 = ft_calloc(4, sizeof(int));
	
	printf("Test4: [0, 0, 0, 0]\n");
	write(1, "Expected: [", 12);
	ft_putnbr(to1[0]);
	write(1, ", ", 2);
	ft_putnbr(to1[1]);
	write(1, ", ", 2);
	ft_putnbr(to1[2]);
	write(1, ", ", 2);
	ft_putnbr(to1[3]);
	write(1, "]\n", 2);
	write(1, "Result: [", 9);
	ft_putnbr(tr1[0]);
	write(1, ", ", 2);
	ft_putnbr(tr1[1]);
	write(1, ", ", 2);
	ft_putnbr(tr1[2]);
	write(1, ", ", 2);
	ft_putnbr(tr1[3]);
	write(1, "]\n", 2);
	write(1, "\n", 1);

	free(to1);
	free(tr1);

	to1 = calloc(4, sizeof(int));
	tr1 = ft_calloc(4, sizeof(int));
	
	printf("Test5: [0, 0, 0, 0, 0, 0, 0]\n");
	write(1, "Expected: [", 12);
	ft_putnbr(to1[0]);
	write(1, ", ", 2);
	ft_putnbr(to1[1]);
	write(1, ", ", 2);
	ft_putnbr(to1[2]);
	write(1, ", ", 2);
	ft_putnbr(to1[3]);
	write(1, ", ", 2);
	ft_putnbr(to1[4]);
	write(1, ", ", 2);
	ft_putnbr(to1[5]);
	write(1, ", ", 2);
	ft_putnbr(to1[6]);
	write(1, "]\n", 2);
	write(1, "Result: [", 9);
	ft_putnbr(tr1[0]);
	write(1, ", ", 2);
	ft_putnbr(tr1[1]);
	write(1, ", ", 2);
	ft_putnbr(tr1[2]);
	write(1, ", ", 2);
	ft_putnbr(tr1[3]);
	write(1, ", ", 2);
	ft_putnbr(tr1[4]);
	write(1, ", ", 2);
	ft_putnbr(tr1[5]);
	write(1, ", ", 2);
	ft_putnbr(tr1[6]);
	write(1, "]\n", 2);
	write(1, "\n", 1);

	free(to1);
	free(tr1);
} */