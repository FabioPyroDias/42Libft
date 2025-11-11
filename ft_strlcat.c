/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:32:09 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/07 15:18:59 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	index;
	size_t	index_src;

	index = ft_strlen(dest);
	if (index >= size)
		return (size + ft_strlen(src));
	index_src = 0;
	while (src[index_src] && index_src < size - index - 1)
	{
		dest[index + index_src] = src[index_src];
		index_src++;
	}
	dest[index + index_src] = '\0';
	return (index + ft_strlen(src));
}

/* #include <stdio.h>
int	main(void)
{
	char t1[] = "Ola ";
	char *td = ft_calloc(10, sizeof(char));
	char ts1[] = "Mundo";
	ft_strlcpy(td, t1, ft_strlen(t1) + 1);
	ft_strlcat(td, ts1, ft_strlen(t1) + ft_strlen(ts1) + 2);

	printf("Test1: %s | %s\n", t1, ts1);
	printf("Expected: %s%s\n", t1, ts1);
	printf("Resultado: %s\n", td);
	printf("\n");

	free(td);

	td = ft_calloc(10, sizeof(char));
	ft_strlcpy(td, ts1, ft_strlen(ts1) + 1);
	ft_strlcat(td, t1, ft_strlen(ts1) + ft_strlen(t1) + 2);

	printf("Test2: %s | %s\n", ts1, t1);
	printf("Expected: %s%s\n", ts1, t1);
	printf("Resultado: %s\n", td);
	printf("\n");

	free(td);

	char t2[] = "";
	char ts2[] = "";
	td = ft_calloc(1, sizeof(char));
	ft_strlcpy(td, t2, ft_strlen(t2) + 1);
	ft_strlcat(td, ts2, ft_strlen(ts2) + ft_strlen(t2) + 2);

	printf("Test3: %s | %s\n", t2, ts2);
	printf("Expected: %s%s\n", t2, ts2);
	printf("Resultado: %s\n", td);
	printf("\n");

	free(td);

	char t3[] = "42 42 !! 42 42 -- - ";
	char ts3[] = "| Ola Mundo";
	td = ft_calloc(ft_strlen(t3) + ft_strlen(ts3), sizeof(char));
	ft_strlcpy(td, t3, ft_strlen(t3) + 1);
	ft_strlcat(td, ts3, ft_strlen(ts3) + ft_strlen(t3) + 2);

	printf("Test4: %s | %s\n", t3, ts3);
	printf("Expected: %s%s\n", t3, ts3);
	printf("Resultado: %s\n", td);

	free(td);
} */