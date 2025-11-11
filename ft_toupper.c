/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:41:29 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/30 14:46:39 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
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
	printf("Expected: %c\n", toupper(t1));
	printf("Result: %c\n", ft_toupper(t1));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t2);
	printf("Expected: %c\n", toupper(t2));
	printf("Result: %c\n", ft_toupper(t2));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t3);
	printf("Expected: %c\n", toupper(t3));
	printf("Result: %c\n", ft_toupper(t3));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t4);
	printf("Expected: %c\n", toupper(t4));
	printf("Result: %c\n", ft_toupper(t4));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t5);
	printf("Expected: %c\n", toupper(t5));
	printf("Result: %c\n", ft_toupper(t5));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t6);
	printf("Expected: %c\n", toupper(t6));
	printf("Result: %c\n", ft_toupper(t6));
	printf("\n");

	test_index++;

	printf("Test%d: %c\n", test_index, t7);
	printf("Expected: %c\n", toupper(t7));
	printf("Result: %c\n", ft_toupper(t7));
	printf("\n");
} */