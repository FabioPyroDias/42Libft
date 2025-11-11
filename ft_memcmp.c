/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 13:09:13 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 11:39:06 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			index;
	unsigned char	*p_s1;
	unsigned char	*p_s2;

	index = 0;
	p_s1 = (unsigned char *)s1;
	p_s2 = (unsigned char *)s2;
	while (index < n)
	{
		if (p_s1[index] != p_s2[index])
			return ((unsigned char)p_s1[index] - (unsigned char)p_s2[index]);
		index++;
	}
	return (0);
}

/* #include <stdio.h>
#include <string.h>

int	main(void)
{
	char o1[] = "Ola Mundo!";
	char o2[] = "Ola Mundo!";
	size_t n = 0;

	printf("Test1: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	n = 2;
	printf("Test2: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	n = 11;
	printf("Test3: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	o1[9] = 'Z';
	n = 11;
	printf("Test4: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	o2[4] = 'A';
	n = 11;
	printf("Test5: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	o2[0] = 'A';
	n = 1;
	printf("Test6: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	o2[0] = 'O';
	o1[0] = 'A';
	n = 1;
	printf("Test7: %s | %s\n", o1, o2);
	printf("Expected: %d\n", memcmp(o1, o2, n));
	printf("Result: %d\n", ft_memcmp(o1, o2, n));
	printf("\n");

	char o3[] = "Ola";
	char o4[] = "Ola";
	n = 30;
	printf("Test8: %s | %s\n", o3, o4);
	printf("Expected: %d\n", memcmp(o3, o4, n));
	printf("Result: %d\n", ft_memcmp(o3, o4, n));
	printf("\n");

	char o5[] = "";
	char o6[] = "";
	n = 1;
	printf("Test9: %s | %s\n", o5, o6);
	printf("Expected: %d\n", memcmp(o5, o6, n));
	printf("Result: %d\n", ft_memcmp(o5, o6, n));
	printf("\n");

	n = 20;
	printf("Test10: %s | %s\n", o5, o6);
	printf("Expected: %d\n", memcmp(o5, o6, n));
	printf("Result: %d\n", ft_memcmp(o5, o6, n));
	printf("\n");
} */