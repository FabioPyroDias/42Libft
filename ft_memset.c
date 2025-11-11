/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 11:13:30 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 11:11:43 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	size_t			index;
	unsigned char	*ptr;
	unsigned char	cc;

	ptr = (unsigned char *)str;
	cc = (unsigned char)c;
	index = 0;
	while (index < n)
	{
		ptr[index] = cc;
		index++;
	}
	return (str);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char *oo = ft_strdup("Ola Mundo!");
	char *ot = ft_strdup("Ola Mundo!");
	char *ro;
	char *rt;
	char c = 'Z';
	size_t n = 0;

	printf("Test1: %s\n", oo);
	printf("Char: %c | Size: %zu\n", c, n);
	printf("Expected (Before): %s\n", oo);
	printf("Result (Before): %s\n", ot);
	ro = memset(oo, c, n);
	rt = ft_memset(ot, c, n);
	printf("Expected (After): %s\n", oo);
	printf("Result (After): %s\n", ot);
	printf("Expected (Result): %s\n", ro);
	printf("Result (Result): %s\n", rt);
	printf("\n");

	free(oo);
	free(ot);

	oo = ft_strdup("Ola Mundo!");
	ot = ft_strdup("Ola Mundo!");

	n = 3;
	printf("Test1: %s\n", oo);
	printf("Char: %c | Size: %zu\n", c, n);
	printf("Expected (Before): %s\n", oo);
	printf("Result (Before): %s\n", ot);
	ro = memset(oo, c, n);
	rt = ft_memset(ot, c, n);
	printf("Expected (After): %s\n", oo);
	printf("Result (After): %s\n", ot);
	printf("Expected (Result): %s\n", ro);
	printf("Result (Result): %s\n", rt);
	printf("\n");

	free(oo);
	free(ot);

	oo = ft_strdup("Ola Mundo!");
	ot = ft_strdup("Ola Mundo!");

	n = 10;
	printf("Test1: %s\n", oo);
	printf("Char: %c | Size: %zu\n", c, n);
	printf("Expected (Before): %s\n", oo);
	printf("Result (Before): %s\n", ot);
	ro = memset(oo, c, n);
	rt = ft_memset(ot, c, n);
	printf("Expected (After): %s\n", oo);
	printf("Result (After): %s\n", ot);
	printf("Expected (Result): %s\n", ro);
	printf("Result (Result): %s\n", rt);
	printf("\n");

	free(oo);
	free(ot);

	oo = ft_strdup("Ola Mundo!");
	ot = ft_strdup("Ola Mundo!");

	n = 20;
	printf("Test1: %s\n", oo);
	printf("Char: %c | Size: %zu\n", c, n);
	printf("Expected (Before): %s\n", oo);
	printf("Result (Before): %s\n", ot);
	ro = memset(oo, c, n);
	rt = ft_memset(ot, c, n);
	printf("Expected (After): %s\n", oo);
	printf("Result (After): %s\n", ot);
	printf("Expected (Result): %s\n", ro);
	printf("Result (Result): %s\n", rt);
	printf("\n");

	free(oo);
	free(ot);
} */