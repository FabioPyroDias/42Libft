/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 13:23:37 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 12:55:16 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*find_str(const char *big, const char *little, size_t len)
{
	size_t	index;
	size_t	index_cmp;
	size_t	little_length;

	index = 0;
	little_length = ft_strlen(little);
	while (big[index] && index < len)
	{
		index_cmp = 0;
		while (big[index + index_cmp] == little[index_cmp] && index
			+ index_cmp < len)
		{
			index_cmp++;
			if (!little[index_cmp])
				return ((char *)&big[index]);
		}
		index++;
	}
	return (NULL);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	if (ft_strlen(little) == 0)
		return ((char *)big);
	return (find_str(big, little, len));
}

/* #include <stdio.h>
int	main(void)
{
	const char t1[] = "lorem ipsum dolor sit amet";
	size_t n = 15;
	char *tr1;
	int test_index = 1;

	tr1 = ft_strnstr(t1, "lorem", n);

	printf("Test%d: %s\n", test_index, t1);
	printf("Expected: %s\n", t1);
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	tr1 = ft_strnstr(t1, "ipsum", n);

	printf("Test%d: %s\n", test_index, t1);
	printf("Expected: %s\n", t1+6);
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	n = 10;
	tr1 = ft_strnstr(t1, "amet", n);

	printf("Test%d: %s\n", test_index, t1);
	printf("Expected: (null)\n");
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	n = 27;
	tr1 = ft_strnstr(t1, "t", n);

	printf("Test%d: %s\n", test_index, t1);
	printf("Expected: %s\n", "t amet");
	printf("Result: %s\n", tr1);
	printf("\n");

	test_index++;

	n = 27;
	tr1 = ft_strnstr(t1, "et", n);

	printf("Test%d: %s\n", test_index, t1);
	printf("Expected: et\n");
	printf("Result: %s\n", tr1);
	printf("\n");
} */