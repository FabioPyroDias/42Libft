/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:45:04 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/30 14:45:44 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

/* #include <stdio.h>
#include <ctype.h>
int main()
{
	int t1 = 'A';
	int t2 = 'Z';
	int t3 = 'a';
	int t4 = 'z';
	int t5 = '0';
	int t6 = '!';
	int t7 = 0;

	int test_index = 1;
	
	printf("Test%d: %c\n", test_index, t1);
	printf("Expected: %c\n", tolower(t1));
	printf("Result: %c\n", ft_tolower(t1));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t2);
	printf("Expected: %c\n", tolower(t2));
	printf("Result: %c\n", ft_tolower(t2));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t3);
	printf("Expected: %c\n", tolower(t3));
	printf("Result: %c\n", ft_tolower(t3));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t4);
	printf("Expected: %c\n", tolower(t4));
	printf("Result: %c\n", ft_tolower(t4));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t5);
	printf("Expected: %c\n", tolower(t5));
	printf("Result: %c\n", ft_tolower(t5));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t6);
	printf("Expected: %c\n", tolower(t6));
	printf("Result: %c\n", ft_tolower(t6));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t7);
	printf("Expected: %c\n", tolower(t7));
	printf("Result: %c\n", ft_tolower(t7));
	printf("\n");
} */