/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 11:05:48 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/28 15:01:40 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/* #include <stdio.h>
#include <ctype.h>
int main()
{
	char	t1 = 'a';
	char	t2 = 'Z';
	char	t3 = ' ';
	char	t4 = 0;
	char	t5 = '!';
	char	t6 = '1';
	char	t7 = '9';
	int		t8 = -32;

	printf("Test1 %c\n", t1);
	printf("Expected: %d\n", isprint(t1));
	printf("Result: %d\n\n", ft_isprint(t1));

	printf("Test2 %c\n", t2);
	printf("Expected: %d\n", isprint(t2));
	printf("Result: %d\n\n", ft_isprint(t2));

	printf("Test3 %c\n", t3);
	printf("Expected: %d\n", isprint(t3));
	printf("Result: %d\n\n", ft_isprint(t3));

	printf("Test4 %c\n", t4);
	printf("Expected: %d\n", isprint(t4));
	printf("Result: %d\n\n", ft_isprint(t4));

	printf("Test5 %c\n", t5);
	printf("Expected: %d\n", isprint(t5));
	printf("Result: %d\n\n", ft_isprint(t5));

	printf("Test6 %c\n", t6);
	printf("Expected: %d\n", isprint(t6));
	printf("Result: %d\n\n", ft_isprint(t6));

	printf("Test7 %c\n", t7);
	printf("Expected: %d\n", isprint(t7));
	printf("Result: %d\n\n", ft_isprint(t7));

	printf("Test8 %c\n", t8);
	printf("Expected: %d\n", isprint(t8));
	printf("Result: %d\n\n", ft_isprint(t8));

	printf("Test9 NULL\n");
	printf("Expected: Error\n");//, isprint(NULL));
	printf("Result: Error\n\n");//, ft_isprint(NULL));
} */