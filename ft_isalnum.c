/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:15:36 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/28 13:02:52 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z')
		|| (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'))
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

	printf("Test1 %c\n", t1);
	printf("Expected: %d\n", isalnum(t1));
	printf("Result: %d\n\n", ft_isalnum(t1));

	printf("Test2 %c\n", t2);
	printf("Expected: %d\n", isalnum(t2));
	printf("Result: %d\n\n", ft_isalnum(t2));

	printf("Test3 %c\n", t3);
	printf("Expected: %d\n", isalnum(t3));
	printf("Result: %d\n\n", ft_isalnum(t3));

	printf("Test4 %c\n", t4);
	printf("Expected: %d\n", isalnum(t4));
	printf("Result: %d\n\n", ft_isalnum(t4));

	printf("Test5 %c\n", t5);
	printf("Expected: %d\n", isalnum(t5));
	printf("Result: %d\n\n", ft_isalnum(t5));

	printf("Test6 %c\n", t6);
	printf("Expected: %d\n", isalnum(t6));
	printf("Result: %d\n\n", ft_isalnum(t6));

	printf("Test7 %c\n", t7);
	printf("Expected: %d\n", isalnum(t7));
	printf("Result: %d\n\n", ft_isalnum(t7));

	printf("Test8 NULL\n");
	printf("Expected: Error\n");//, isalnum(NULL));
	printf("Result: Error\n\n");//, ft_isalnum(NULL));
} */