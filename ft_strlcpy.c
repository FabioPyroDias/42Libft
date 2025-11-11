/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:04:41 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 11:36:02 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	index;

	if (size == 0)
		return (ft_strlen(src));
	index = 0;
	while (src[index] && index < size - 1)
	{
		dest[index] = src[index];
		index++;
	}
	dest[index] = '\0';
	return (ft_strlen(src));
}

/* #include <stdio.h>
int	main(void)
{
	char t1s[] = "Ola";
	char t1d[] = "Mundo";

	printf("Test1\n");
	printf("Copy s1 to s2	| s1: %s , s2: %s\n", t1s, t1d);
	printf("Expected: Olao");
	ft_strlcpy(t1d, t1s, ft_strlen(t1s) + 1);
	write(1, t1d, 6);
	write(1, "\n", 1);
	printf("\n");
	printf("\n");

	printf("Test2\n");
	char t2s[] = "Ola";
	char t2d[] = "Mundo";
	printf("Copy s2 to s1	| s2: %s , s1: %s\n", t2d, t2s);
	printf("Expected: Mundo");
	ft_strlcpy(t2s, t2d, ft_strlen(t2d) + 1);
	write(1, t2s, 6);
	write(1, "\n", 1);
	printf("\n");
} */