/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:39:54 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 09:11:58 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1) - 1;
	while (ft_strchr(set, s1[end]))
		end--;
	return (ft_substr(s1, start, end - start + 1));
}

/* #include <stdio.h>
#include <string.h>
int	main()
{
	const char t1[] = "00222-0Ola00, 0,Mundo000,20--4200000";
	const char set1[] = "024-";
	
	int test_index = 1;
	
	printf("Test%d Str: %s | Set: %s\n", test_index, t1, set1);
	printf("Expected: Ola00, 0,Mundo000,\n");
	printf("Result: %s\n", ft_strtrim(t1, set1));
	printf("\n");

	test_index++;

	const char t2[] = "Ola Mundo !42";
	const char set2[] = "O2a4! l";
	
	printf("Test%d Str: %s | Set: %s\n", test_index, t2, set2);
	printf("Expected: Mundo\n");
	printf("Result: %s\n", ft_strtrim(t2, set2));
	printf("\n");

	test_index++;

	const char t3[] = "Hi hi hi!";
	const char set3[] = "!";

	printf("Test%d Str: %s | Set: %s\n", test_index, t3, set3);
	printf("Expected: Hi hi hi	\n");
	printf("Result: %s\n", ft_strtrim(t3, set3));
	printf("\n");

	test_index++;

	const char t4[] = "lorem \n ipsum \t dolor \n sit \t amet";
	const char set4[] = " ";

	printf("Test%d Str: %s | Set: %s\n", test_index, t4, set4);
	printf("Expected: lorem \n ipsum \t dolor \n sit \t amet\n");
	printf("Result: %s\n", ft_strtrim(t4, set4));
	printf("\n");

	test_index++;

	const char t5[] = "lorem ipsum dolor sit amet";
	const char set5[] = "te";
	
	printf("Test%d Str: %s | Set: %s\n", test_index, t5, set5);
	printf("Expected: lorem ipsum dolor sit am\n");
	printf("Result: %s\n", ft_strtrim(t5, set5));
	printf("\n");

	test_index++;

	const char t6[] = " lorem ipsum dolor sit amet";
	const char set6[] = "l ";

	printf("Test%d Str: %s | Set: %s\n", test_index, t6, set6);
	printf("Expected: orem ipsum dolor sit amet\n");
	printf("Result: %s\n", ft_strtrim(t6, set6));
	printf("\n");

	test_index++;

	const char t7[] = "1111111111";
	const char set7[] = "1";

	printf("Test%d Str: %s | Set: %s\n", test_index, t7, set7);
	printf("Expected: \n");
	printf("Result: %s\n", ft_strtrim(t7, set7));
	printf("\n");	
} */