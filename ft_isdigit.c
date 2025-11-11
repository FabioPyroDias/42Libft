/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:18:08 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/28 15:01:22 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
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
	printf("Expected: %d\n", isdigit(t1));
	printf("Result: %d\n\n", ft_isdigit(t1));

	printf("Test2 %c\n", t2);
	printf("Expected: %d\n", isdigit(t2));
	printf("Result: %d\n\n", ft_isdigit(t2));

	printf("Test3 %c\n", t3);
	printf("Expected: %d\n", isdigit(t3));
	printf("Result: %d\n\n", ft_isdigit(t3));

	printf("Test4 %c\n", t4);
	printf("Expected: %d\n", isdigit(t4));
	printf("Result: %d\n\n", ft_isdigit(t4));

	printf("Test5 %c\n", t5);
	printf("Expected: %d\n", isdigit(t5));
	printf("Result: %d\n\n", ft_isdigit(t5));

	printf("Test6 %c\n", t6);
	printf("Expected: %d\n", isdigit(t6));
	printf("Result: %d\n\n", ft_isdigit(t6));

	printf("Test7 %c\n", t7);
	printf("Expected: %d\n", isdigit(t7));
	printf("Result: %d\n\n", ft_isdigit(t7));

	printf("Test8 %c\n", t8);
	printf("Expected: %d\n", isdigit(t8));
	printf("Result: %d\n\n", ft_isdigit(t8));

	printf("Test9 NULL\n");
	printf("Expected: Error\n");//, isdigit(NULL));
	printf("Result: Error\n\n");//, ft_isdigit(NULL));
} */