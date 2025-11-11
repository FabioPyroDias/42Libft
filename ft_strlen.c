/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 11:11:50 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/29 15:44:48 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	length;

	length = 0;
	while (str[length])
		length++;
	return (length);
}

/* #include <stdio.h>
int main()
{
	char *s1 = "Ola";
	char *s2 = "Ola Mundo";
	char *s3 = "	";
	char *s4 = "";

	printf("Test1: %s\n", s1);
	printf("Expected: %zu\n", strlen(s1));
	printf("Restul: %zu\n", ft_strlen(s1));
	printf("\n");

	printf("Test2: %s\n", s2);
	printf("Expected: %zu\n", strlen(s2));
	printf("Restul: %zu\n", ft_strlen(s2));
	printf("\n");

	printf("Test3: %s\n", s3);
	printf("Expected: %zu\n", strlen(s3));
	printf("Restul: %zu\n", ft_strlen(s3));
	printf("\n");

	printf("Test4: %s\n", s4);
	printf("Expected: %zu\n", strlen(s4));
	printf("Restul: %zu\n", ft_strlen(s4));
	printf("\n");
} */