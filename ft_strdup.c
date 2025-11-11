/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:38:18 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/29 14:24:54 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	index;
	char	*ptr;

	index = 0;
	ptr = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!ptr)
		return (NULL);
	while (s[index])
	{
		ptr[index] = s[index];
		index++;
	}
	ptr[index] = s[index];
	return (ptr);
}

/* #include <stdio.h>
int main()
{
	const char t1[] = "Ola Mundo!";
	char *tr1 = ft_strdup(t1);

	printf("Test1: %s\n", t1);
	printf("Resultado: %s\n", tr1);
	printf("\n");

	const char t2[] = "42 42 42 42 42 42 42 42 42 42 42 42 42 42 42 (15x 42)";
	char *tr2 = ft_strdup(t2);

	printf("Test2: %s\n", t2);
	printf("Resultado: %s\n", tr2);
	printf("\n");

	const char t3[] = "!";
	char *tr3 = ft_strdup(t3);

	printf("Test3: %s\n", t3);
	printf("Resultado: %s\n", tr3);
	printf("\n");

	const char t4[] = "\na";
	char *tr4 = ft_strdup(t4);

	printf("Test4: %s\n", t4);
	printf("Resultado: %s\n", tr4);
	printf("\n");

	const char t5[] = "";
	char *tr5 = ft_strdup(t5);

	printf("Test5: %s\n", t5);
	printf("Resultado: %s\n", tr5);
	printf("\n");

	free(tr1);
	free(tr2);
	free(tr3);
	free(tr4);
	free(tr5);
} */