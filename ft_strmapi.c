/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:43:17 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 15:04:24 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*result;
	int		index;

	if (!s || !f)
		return (NULL);
	result = ft_calloc(ft_strlen(s) + 1, sizeof(char));
	if (!result)
		return (NULL);
	index = 0;
	while (s[index])
	{
		result[index] = f(index, s[index]);
		index++;
	}
	return (result);
}

/* #include <stdio.h>
char to_upper_changed(unsigned int index, char c)
{
	(void) index;
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int main()
{
	int test_index = 1;
	char t1[] = "o1a  mund0!";
	char *r = ft_strmapi(t1, to_upper_changed);
	printf("Test%d: %s\n", test_index, t1);
	printf("Expected: O1A  MUND0!\n");
	printf("Result: %s\n", r);
	printf("\n");

	free(r);
	
	test_index++;

	char t2[] = "4a4a4a4a4a4a4a4a4abcdef";
	r = ft_strmapi(t2, to_upper_changed);
	printf("Test%d: %s\n", test_index, t2);
	printf("Expected: 4A4A4A4A4A4A4A4A4ABCDEF\n");
	printf("Result: %s\n", r);
	printf("\n");

	free(r);
	
	test_index++;
	
	char t3[] = "";
	r = ft_strmapi(t3, to_upper_changed);
	printf("Test%d: %s\n", test_index, t3);
	printf("Expected: \n");
	printf("Result: %s\n", r);
	printf("\n");
	
	free(r);
} */