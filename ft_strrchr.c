/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:50:55 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/30 13:47:44 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			length;
	unsigned char	temp;

	length = ft_strlen(s) + 1;
	temp = (unsigned char) c;
	while (length > 0)
	{
		length--;
		if (s[length] == temp)
			return ((char *) &s[length]);
	}
	return (NULL);
}

/* #include <stdio.h>
int main()
{
	const char t1[] = "Ola Mundo";
	int test_index = 1;
	char *tr1;
	char c = 'o';
	tr1 = ft_strrchr(t1, c);
	
	printf("Test%d: %s | Char: %c\n", test_index, t1, c);
	printf("Expected: o\n");
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	c = 'a';
	tr1 = ft_strrchr(t1, c);
	
	printf("Test%d: %s | Char: %c\n", test_index, t1, c);
	printf("Expected: a MundO\n");
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	c = 'O';
	tr1 = ft_strrchr(t1, c);
	printf("Test%d: %s | Char: %c\n", test_index, t1, c);
	printf("Expected: %s\n", t1);
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	c = '0';
	tr1 = ft_strrchr(t1, c);
	printf("Test%d: %s | Char: %c\n", test_index, t1, c);
	printf("Expected: (null)\n");
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;
} */