/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 11:45:10 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 09:14:53 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_copy_forward(unsigned char *p_d, unsigned char *p_s, size_t n)
{
	size_t	index;

	index = 0;
	while (index < n)
	{
		p_d[index] = p_s[index];
		index++;
	}
}

static void	ft_copy_backward(unsigned char *p_d, unsigned char *p_s, size_t n)
{
	while (n > 0)
	{
		n--;
		p_d[n] = p_s[n];
	}
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*ptr_dest;
	unsigned char	*ptr_src;

	if (n == 0 || dest == src)
		return (dest);
	ptr_dest = (unsigned char *)dest;
	ptr_src = (unsigned char *)src;
	if (dest > src)
		ft_copy_backward(ptr_dest, ptr_src, n);
	else
		ft_copy_forward(ptr_dest, ptr_src, n);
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
	char *t1 = memmove(o1, r1, n);
	char *t2 = ft_memmove(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n",(char *) t1);
	printf("Expected (Result): %s\n",(char *) t2);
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
	t1 = memmove(o1, r1, n);
	t2 = ft_memmove(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n",(char *) t1);
	printf("Expected (Result): %s\n",(char *) t2);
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
	t1 = memmove(o1, r1, n);
	t2 = ft_memmove(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n",(char *) t1);
	printf("Expected (Result): %s\n",(char *) t2);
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
	t1 = memmove(o1, r1, n);
	t2 = ft_memmove(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n",(char *) t1);
	printf("Expected (Result): %s\n",(char *) t2);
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
	t1 = memmove(o1, r1, n);
	t2 = ft_memmove(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n",(char *) t1);
	printf("Expected (Result): %s\n",(char *) t2);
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
	t1 = memmove(o1, r1, n);
	t2 = ft_memmove(o1, r2, n);
	printf("Original (After): %s\n", r1);
	printf("Expected (After): %s\n", r2);
	printf("Original (Result): %s\n",(char *) t1);
	printf("Expected (Result): %s\n",(char *) t2);
	printf("\n");
} */