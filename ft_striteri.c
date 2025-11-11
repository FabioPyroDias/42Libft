/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:58:34 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 15:04:41 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	index;

	if (!s || !f)
		return ;
	index = 0;
	while (s[index])
	{
		f(index, &s[index]);
		index++;
	}
}

/*#include <stdio.h>
void f(unsigned int i, char *str)
{
	if ((*str) == ' ')
	{
		printf(" ");
		return ;
	}
	printf("%c", (*str)+i);
}

int main()
{
	char str[] = "Ok_ Iph]g"; //Ola Mundo;
	ft_striteri(str, f);
} */