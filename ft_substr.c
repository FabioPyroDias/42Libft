/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:10:28 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 15:03:02 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	index;
	size_t	size;

	if (!s)
		return (NULL);
	size = len;
	if (start >= ft_strlen(s))
		size = 0;
	else if (len > ft_strlen(s) - start)
		size = ft_strlen(s) - start;
	sub = malloc(sizeof(char) * (size + 1));
	if (!sub)
		return (NULL);
	index = 0;
	while (index < size)
	{
		sub[index] = s[start + index];
		index++;
	}
	sub[index] = '\0';
	return (sub);
}

/* #include <stdio.h>
#include <string.h>
int main()
{
	const char *t1 = "Ola Mundo 42! This a test";
	unsigned int s = 4;
	size_t l = 10;

	char *tr = ft_substr(t1, s, l);
	int test_index = 1;
	
	printf("Test%d: %s | Start: %d | Len: %zu\n", test_index, t1, s, l);
	printf("Expected: Mundo 42! \n");
	printf("Result: %s\n", tr);
	printf("\n");

	test_index++;

	l = 21;
	tr = ft_substr(t1, s, l);
	
	printf("Test%d: %s | Start: %d | Len: %zu\n", test_index, t1, s, l);
	printf("Expected: %s\n", t1+4);
	printf("Result: %s\n", tr);
	printf("\n");

	test_index++;

	l = 100;
	s = 0;
	tr = ft_substr(t1, s, l);
	
	printf("Test%d: %s | Start: %d | Len: %zu\n", test_index, t1, s, l);
	printf("Expected: %s\n", t1);
	printf("Result: %s\n", tr);
	printf("\n");

	test_index++;

	l = 5;
	s = 100;
	tr = ft_substr(t1, s, l);
	
	printf("Test%d: %s | Start: %d | Len: %zu\n", test_index, t1, s, l);
	printf("Expected: \n");
	printf("Result: %s\n", tr);
	printf("\n");
} */