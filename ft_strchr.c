/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:46:16 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/29 14:11:39 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int				index;
	unsigned char	temp;

	index = 0;
	temp = (unsigned char) c;
	while (s[index])
	{
		if (s[index] == temp)
			return ((char *) &s[index]);
		index++;
	}
	if (s[index] == temp)
		return ((char *) &s[index]);
	return (NULL);
}

/* #include <stdio.h>
#include <string.h>
int main()
{
	const char t1[] = "Ola Mundo 42!";
	int tc1 = 'a';
	int tc2 = 'd';
	int tc3 = '!';
	int tc4 = 'Z';
	int tc5 = '\0';
	int tc6 = 1023;
	int tc7 = -32;
	int tc8 = 'O';

	printf("Test: %s\n", t1);
	printf("Test1 Char: %c\n", tc1);
	printf("Expected: %s\n", strchr(t1, tc1));
	printf("Result: %s\n", ft_strchr(t1, tc1));
	printf("\n");

	printf("Test2 Char: %c\n", tc2);
	printf("Expected: %s\n", strchr(t1, tc2));
	printf("Result: %s\n", ft_strchr(t1, tc2));
	printf("\n");

	printf("Test3 Char: %c\n", tc3);
	printf("Expected: %s\n", strchr(t1, tc3));
	printf("Result: %s\n", ft_strchr(t1, tc3));
	printf("\n");

	printf("Test4 Char: %c\n", tc4);
	printf("Expected: %s\n", strchr(t1, tc4));
	printf("Result: %s\n", ft_strchr(t1, tc4));
	printf("\n");

	printf("Test5 Char: %c\n", tc5);
	printf("Expected: %s\n", strchr(t1, tc5));
	printf("Result: %s\n", ft_strchr(t1, tc5));
	printf("\n");

	printf("Test6 Char: %c\n", tc6);
	printf("Expected: %s\n", strchr(t1, tc6));
	printf("Result: %s\n", ft_strchr(t1, tc6));
	printf("\n");

	printf("Test7 Char: %c\n", tc7);
	printf("Expected: %s\n", strchr(t1, tc7));
	printf("Result: %s\n", ft_strchr(t1, tc7));
	printf("\n");

	printf("Test8 Char: %c\n", tc8);
	printf("Expected: %s\n", strchr(t1, tc8));
	printf("Result: %s\n", ft_strchr(t1, tc8));
	printf("\n");
} */