/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 11:24:23 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 11:57:19 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*ptr_dest;
	unsigned char	*ptr_src;

	if (n == 0 || dest == src)
		return (dest);
	ptr_dest = (unsigned char *)dest;
	ptr_src = (unsigned char *)src;
	while (n > 0)
	{
		n--;
		ptr_dest[n] = ptr_src[n];
	}
	return (dest);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char *o1 = ft_strdup("Ola Mundo!");
	char *r1 = ft_strdup("abc def ghi");
	char *r2 = ft_strdup("abc def ghi");
	size_t n = 0;

	printf("Test1: %s\n", o1);
	printf("Original (Before): %s\n", r1);
	printf("Expected (Before): %s\n", r2);
	char *t1 = memcpy(o1, r1, n);
	char *t2 = ft_memcpy(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n", t1);
	printf("Expected (Result): %s\n", t2);
	printf("\n");

	free(o1);
	free(r1);
	free(r2);

	o1 = ft_strdup("Ola Mundo!");
	r1 = ft_strdup("abc def ghi");
	r2 = ft_strdup("abc def ghi");
	n = 2;

	printf("Test2: %s\n", o1);
	printf("Original (Before): %s\n", r1);
	printf("Expected (Before): %s\n", r2);
	t1 = memcpy(o1, r1, n);
	t2 = ft_memcpy(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n", t1);
	printf("Expected (Result): %s\n", t2);
	printf("\n");

	free(o1);
	free(r1);
	free(r2);

	o1 = ft_strdup("Ola Mundo!");
	r1 = ft_strdup("abc def ghi");
	r2 = ft_strdup("abc def ghi");
	n = 9;

	printf("Test3: %s\n", o1);
	printf("Original (Before): %s\n", r1);
	printf("Expected (Before): %s\n", r2);
	t1 = memcpy(o1, r1, n);
	t2 = ft_memcpy(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n", t1);
	printf("Expected (Result): %s\n", t2);
	printf("\n");

	free(o1);
	free(r1);
	free(r2);

	o1 = ft_strdup("Ola Mundo!");
	r1 = ft_strdup("abc def ghi");
	r2 = ft_strdup("abc def ghi");
	n = 14;

	printf("Test4: %s\n", o1);
	printf("Original (Before): %s\n", r1);
	printf("Expected (Before): %s\n", r2);
	t1 = memcpy(o1, r1, n);
	t2 = ft_memcpy(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n", t1);
	printf("Expected (Result): %s\n", t2);
	printf("\n");

	free(o1);
	free(r1);
	free(r2);

	o1 = ft_strdup("Ola Mundo!");
	r1 = ft_strdup("abc def ghi");
	r2 = ft_strdup("abc def ghi");
	n = 30;

	printf("Test5: %s\n", o1);
	printf("Original (Before): %s\n", r1);
	printf("Expected (Before): %s\n", r2);
	t1 = memcpy(o1, r1, n);
	t2 = ft_memcpy(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n", t1);
	printf("Expected (Result): %s\n", t2);
	printf("\n");

	free(o1);
	free(r1);
	free(r2);

	o1 = ft_strdup("Ola!");
	r1 = ft_strdup("abc def ghi");
	r2 = ft_strdup("abc def ghi");
	n = 30;

	printf("Test6: %s\n", o1);
	printf("Original (Before): %s\n", r1);
	printf("Expected (Before): %s\n", r2);
	t1 = memcpy(o1, r1, n);
	t2 = ft_memcpy(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n", t1);
	printf("Expected (Result): %s\n", t2);
	printf("\n");
} */