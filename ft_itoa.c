/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 13:43:30 by fsa-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 09:15:14 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_number_length(int n)
{
	int	length;

	length = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		length++;
	while (n != 0)
	{
		n /= 10;
		length++;
	}
	return (length);
}

static char	*special_case(void)
{
	char	*result;

	result = ft_calloc(2, sizeof(char));
	if (!result)
		return (NULL);
	result[0] = '0';
	return (result);
}

char	*ft_itoa(int n)
{
	size_t	length;
	char	*result;

	if (n == 0)
		return (special_case());
	length = get_number_length(n);
	result = ft_calloc(length + 1, sizeof(char));
	if (!result)
		return (NULL);
	if (n < 0)
		result[0] = '-';
	length = length - 1;
	while (n != 0)
	{
		if (n < 0)
			result[length] = '0' + ((n % 10) * -1);
		else
			result[length] = '0' + (n % 10);
		n /= 10;
		length--;
	}
	return (result);
}

/* #include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <
int main()
{
	int	t1 = 0;
	int	t2 = 42;
	int	t3 = -100;
	int	t4 = 12345;
	int	t5 = 02342;
	int	t6 = -29384;
	int	t7 = 1111;
	int	t8 = -0;
	int	t9 = INT_MAX;
	int	t10 = INT_MIN;

	printf("Test1 %d\n", t1);
	printf("Result: %s\n\n", ft_itoa(t1));

	printf("Test2 %d\n", t2);
	printf("Result: %s\n\n", ft_itoa(t2));

	printf("Test3 %d\n", t3);
	printf("Result: %s\n\n", ft_itoa(t3));

	printf("Test4 %d\n", t4);
	printf("Result: %s\n\n", ft_itoa(t4));

	printf("Test5 %d\n", t5);
	printf("Result: %s\n\n", ft_itoa(t5));

	printf("Test6 %d\n", t6);
	printf("Result: %s\n\n", ft_itoa(t6));

	printf("Test7 %d\n", t7);
	printf("Result: %s\n\n", ft_itoa(t7));

	printf("Test8 %d\n", t8);
	printf("Result: %s\n\n", ft_itoa(t8));
} */