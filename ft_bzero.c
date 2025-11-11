/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 13:46:34 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/10/27 15:27:48 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	index;
	char	*ptr;

	ptr = (char *) s;
	index = 0;
	while (index < n)
	{
		ptr[index] = 0;
		index++;
	}
}

/* #include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
int	main(void)
{
	char t1[] = "Ola Mundo!";
	size_t size = strlen(t1) + 1;
	char *to1 = ft_strdup(t1);
	char *tr1 = ft_strdup(t1);
	bzero(to1, 1);
	ft_bzero(tr1, 1);
	
	printf("Test1: %s\n", "Ola Mundo!");
	write(1, "Expected: ", 11);
	write(1, to1, size);
	write(1, "\n", 1);
	write(1, "Result: ", 8);
	write(1, tr1, size);
	write(1, "\n", 1);
	printf("\n");

	char t2[] = "Ola Mundo!";
	char *to2 = ft_strdup(t2);
	char *tr2 = ft_strdup(t2);
	bzero(to2, 3);
	ft_bzero(tr2, 3);
	
	printf("Test1: %s\n", "Ola Mundo!");
	write(1, "Expected: ", 11);
	write(1, to2, size);
	write(1, "\n", 1);
	write(1, "Result: ", 8);
	write(1, tr2, size);
	write(1, "\n", 1);
	printf("\n");

	char t3[] = "Ola Mundo!";
	char *to3 = ft_strdup(t3);
	char *tr3 = ft_strdup(t3);
	bzero(to3, 8);
	ft_bzero(tr3, 8);
	
	printf("Test1: %s\n", "Ola Mundo!");
	write(1, "Expected: ", 11);
	write(1, to3, size);
	write(1, "\n", 1);
	write(1, "Result: ", 8);
	write(1, tr3, size);
	write(1, "\n", 1);
	printf("\n");

	char t4[] = "Ola Mundo!";
	char *to4 = ft_strdup(t4);
	char *tr4 = ft_strdup(t4);
	bzero(to4, 12);
	ft_bzero(tr4, 12);
	
	printf("Test1: %s\n", "Ola Mundo!");
	write(1, "Expected: ", 11);
	write(1, to4, size);
	write(1, "\n", 1);
	write(1, "Result: ", 8);
	write(1, tr4, size);
	write(1, "\n", 1);
	printf("\n");
} */