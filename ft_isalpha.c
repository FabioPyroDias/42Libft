/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:18:06 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/31 11:16:55 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

/* #include <ctype.h>
#include <stdio.h>

int	main(void)
{
	char t1 = 'a';
	char t2 = 'Z';
	char t3 = ' ';
	char t4 = 0;
	char t5 = '!';
	char t6 = '1';
	char t7 = '9';

	printf("Test1 %c\n", t1);
	printf("Expected: %d\n", isalpha(t1));
	printf("Result: %d\n\n", ft_isalpha(t1));

	printf("Test2 %c\n", t2);
	printf("Expected: %d\n", isalpha(t2));
	printf("Result: %d\n\n", ft_isalpha(t2));

	printf("Test3 %c\n", t3);
	printf("Expected: %d\n", isalpha(t3));
	printf("Result: %d\n\n", ft_isalpha(t3));

	printf("Test4 %c\n", t4);
	printf("Expected: %d\n", isalpha(t4));
	printf("Result: %d\n\n", ft_isalpha(t4));

	printf("Test5 %c\n", t5);
	printf("Expected: %d\n", isalpha(t5));
	printf("Result: %d\n\n", ft_isalpha(t5));

	printf("Test6 %c\n", t6);
	printf("Expected: %d\n", isalpha(t6));
	printf("Result: %d\n\n", ft_isalpha(t6));

	printf("Test7 %c\n", t7);
	printf("Expected: %d\n", isalpha(t7));
	printf("Result: %d\n\n", ft_isalpha(t7));

	printf("Test8 NULL\n");
	printf("Expected: Error\n"); //, isalpha(NULL));
	printf("Result: Error\n\n"); //, ft_isalpha(NULL));
} */