/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:54:31 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/30 10:50:37 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	index;

	if (n == 0)
		return (0);
	index = 0;
	while (s1[index] && s2[index] && index < n - 1 && s1[index] == s2[index])
		index++;
	return ((unsigned char) s1[index] - (unsigned char) s2[index]);
}

/* #include <stdio.h>
#include <string.h>
int main()
{
	int test_index = 1;
	size_t n = 3;
	const char ts1[] = "Ola Mundo!";
	const char ts2[] = "Ola Mundo!";

	printf("Test%d: %s | %s | Size: %zu\n", test_index, ts1, ts2, n);
	printf("Esperado: %d\n", strncmp(ts1, ts2, n));
	printf("Resultado: %d\n", ft_strncmp(ts1, ts2, n));
	printf("\n");

	test_index++;

	n = 10;
	printf("Test%d: %s | %s | Size: %zu\n", test_index, ts1, ts2, n);
	printf("Esperado: %d\n", strncmp(ts1, ts2, n));
	printf("Resultado: %d\n", ft_strncmp(ts1, ts2, n));
	printf("\n");

	test_index++;

	n = 10;
	printf("Test%d: %s | %s | Size: %zu\n", test_index, ts1, ts2, n);
	printf("Esperado: %d\n", strncmp(ts1, ts2, n));
	printf("Resultado: %d\n", ft_strncmp(ts1, ts2, n));
	printf("\n");

	test_index++;

	n = 6;
	const char ts3[] = "OlaMundo!";
	printf("Test%d: %s | %s | Size: %zu\n", test_index, ts1, ts3, n);
	printf("Esperado: %d\n", strncmp(ts1, ts3, n));
	printf("Resultado: %d\n", ft_strncmp(ts1, ts3, n));
	printf("\n");

	test_index++;

	printf("Test%d: %s | %s | Size: %zu\n", test_index, ts3, ts1, n);
	printf("Esperado: %d\n", strncmp(ts3, ts1, n));
	printf("Resultado: %d\n", ft_strncmp(ts3, ts1, n));
	printf("\n");

	test_index++;

	n = 5;
	const char ts4[] = "";
	const char ts5[] = "!";
	printf("Test%d: %s | %s | Size: %zu\n", test_index, ts4, ts5, n);
	printf("Esperado: %d\n", strncmp(ts4, ts5, n));
	printf("Resultado: %d\n", ft_strncmp(ts4, ts5, n));
	printf("\n");
} */