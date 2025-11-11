/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 13:40:24 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 14:59:14 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int	index;
	int	result;
	int	sign;

	result = 0;
	sign = 1;
	index = 0;
	while (nptr[index] == 32 || (nptr[index] >= 9 && nptr[index] <= 13))
		index++;
	if (nptr[index] == '-' || nptr[index] == '+')
	{
		if (nptr[index] == '-')
			sign = -sign;
		index++;
	}
	while (nptr[index] >= '0' && nptr[index] <= '9')
	{
		result = 10 * result + (nptr[index] - '0');
		index++;
	}
	return (result * sign);
}

/* #include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int	main(void)
{
	char s1[] = "";
	int to1 = atoi(s1);
	int tr1 = ft_atoi(s1);

	char s2[] = "0";
	int to2 = atoi(s2);
	int tr2 = ft_atoi(s2);

	char s3[] = "312340";
	int to3 = atoi(s3);
	int tr3 = ft_atoi(s3);

	char s4[] = "-4201";
	int to4 = atoi(s4);
	int tr4 = ft_atoi(s4);

	char s5[] = " -52340";
	int to5 = atoi(s5);
	int tr5 = ft_atoi(s5);

	char s6[] = "	61237";
	int to6 = atoi(s6);
	int tr6 = ft_atoi(s6);

	char s7[] = "  -778a899";
	int to7 = atoi(s7);
	int tr7 = ft_atoi(s7);

	char s8[] = "	88888 0";
	int to8 = atoi(s8);
	int tr8 = ft_atoi(s8);

	char s9[] = "a	919191";
	int to9 = atoi(s9);
	int tr9 = ft_atoi(s9);

	char s10[] = "-a10203040";
	int to10 = atoi(s10);
	int tr10 = ft_atoi(s10);

	char s11[] = " -+12";
	int to11 = atoi(s11);
	int tr11 = ft_atoi(s11);

	char s12[] = " +121";
	int to12 = atoi(s12);
	int tr12 = ft_atoi(s12);

	char s13[] = "  			+32123";
	int to13 = atoi(s13);
	int tr13 = ft_atoi(s13);

	printf("Test1: %s\n", s1);
	printf("Expected: %d\n", to1);
	printf("Result: %d\n", tr1);
	printf("\n");

	printf("Test2: %s\n", s2);
	printf("Expected: %d\n", to2);
	printf("Result: %d\n", tr2);
	printf("\n");

	printf("Test3: %s\n", s3);
	printf("Expected: %d\n", to3);
	printf("Result: %d\n", tr3);
	printf("\n");

	printf("Test4: %s\n", s4);
	printf("Expected: %d\n", to4);
	printf("Result: %d\n", tr4);
	printf("\n");

	printf("Test5: %s\n", s5);
	printf("Expected: %d\n", to5);
	printf("Result: %d\n", tr5);
	printf("\n");

	printf("Test6: %s\n", s6);
	printf("Expected: %d\n", to6);
	printf("Result: %d\n", tr6);
	printf("\n");

	printf("Test7: %s\n", s7);
	printf("Expected: %d\n", to7);
	printf("Result: %d\n", tr7);
	printf("\n");

	printf("Test8: %s\n", s8);
	printf("Expected: %d\n", to8);
	printf("Result: %d\n", tr8);
	printf("\n");

	printf("Test9: %s\n", s9);
	printf("Expected: %d\n", to9);
	printf("Result: %d\n", tr9);
	printf("\n");

	printf("Test10: %s\n", s10);
	printf("Expected: %d\n", to10);
	printf("Result: %d\n", tr10);
	printf("\n");

	printf("Test11: %s\n", s11);
	printf("Expected: %d\n", to11);
	printf("Result: %d\n", tr11);
	printf("\n");

	printf("Test12: %s\n", s12);
	printf("Expected: %d\n", to12);
	printf("Result: %d\n", tr12);
	printf("\n");

	printf("Test13: %s\n", s13);
	printf("Expected: %d\n", to13);
	printf("Result: %d\n", tr13);
	printf("\n");
} */