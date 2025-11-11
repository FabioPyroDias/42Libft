/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:26:46 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 09:13:23 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_copystr(char *dest, char const *src, size_t index)
{
	size_t	src_index;

	src_index = 0;
	while (src[src_index])
	{
		dest[index] = src[src_index];
		index++;
		src_index++;
	}
	return (index);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*join;
	size_t	total;
	size_t	index;

	if (!s1 || !s2)
		return (NULL);
	total = ft_strlen(s1) + ft_strlen(s2);
	join = malloc(sizeof(char) * (total + 1));
	if (!join)
		return (NULL);
	index = 0;
	index = ft_copystr(join, s1, index);
	index = ft_copystr(join, s2, index);
	join[index] = '\0';
	return (join);
}

/* #include <stdio.h>
int main()
{
	const char ts1[] = "Ola ";
	const char ts2[] = "Mundo!";

	char *t;
	t = ft_strjoin(ts1, ts2);
	printf("Test1: %s | %s\n", ts1, ts2);
	printf("Expected: %s%s\n", ts1, ts2);
	printf("Result: %s \n", t);
	printf("\n");

	t = ft_strjoin(ts2, ts1);
	printf("Test2: %s | %s\n", ts2, ts1);
	printf("Expected: %s%s\n", ts2, ts1);
	printf("Result: %s \n", t);
	printf("\n");

	const char ts3[] = "";
	const char ts4[] = "";
	t = ft_strjoin(ts3, ts4);
	printf("Test3: %s | %s\n", ts3, ts4);
	printf("Expected: %s%s\n", ts3, ts4);
	printf("Result: %s \n", t);
	printf("\n");
} */