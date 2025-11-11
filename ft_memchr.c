/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:59:11 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 11:38:42 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			index;
	unsigned char	*ptr_s;

	index = 0;
	ptr_s = (unsigned char *)s;
	while (index < n)
	{
		if (ptr_s[index] == (unsigned char)c)
			return (&ptr_s[index]);
		index++;
	}
	return (NULL);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char original[] = "Ola Mundo 42 !";
	char *t1 = ft_strdup(original);

	char c = 'O';
	size_t n = 0;
	char *to11 = memchr(t1, c, n);
	char *tr11 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to11);
	printf("Result: %s\n", tr11);
	printf("\n");

	n = 1;
	char *to12 = memchr(t1, c, n);
	char *tr12 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to12);
	printf("Result: %s\n", tr12);
	printf("\n");

	n = 10;
	char *to13 = memchr(t1, c, n);
	char *tr13 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to13);
	printf("Result: %s\n", tr13);
	printf("\n");

	c = 'o';
	char *to14 = memchr(t1, c, n);
	char *tr14 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to14);
	printf("Result: %s\n", tr14);
	printf("\n");

	n = 15;
	char *to15 = memchr(t1, c, 15);
	char *tr15 = ft_memchr(t1, c, 15);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to15);
	printf("Result: %s\n", tr15);
	printf("\n");

	n = 30;
	char *to16 = memchr(t1, c, n);
	char *tr16 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to16);
	printf("Result: %s\n", tr16);
	printf("\n");

	n = 3;
	c = '7';
	char *to17 = memchr(t1, c, n);
	char *tr17 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to17);
	printf("Result: %s\n", tr17);
	printf("\n");

	n = 20;
	char *to18 = memchr(t1, c, n);
	char *tr18 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to18);
	printf("Result: %s\n", tr18);
	printf("\n");

	c = 0;
	char *to19 = memchr(t1, c, n);
	char *tr19 = ft_memchr(t1, c, n);
	printf("Original: %s\n", t1);
	printf("Char %c | N %zu\n", c, n);
	printf("Expected: %s\n", to19);
	printf("Result: %s\n", tr19);
	printf("\n");
} */