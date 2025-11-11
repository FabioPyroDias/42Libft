/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fda-cruz <fda-cruz@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 09:32:19 by fda-cruz          #+#    #+#             */
/*   Updated: 2025/11/05 14:48:50 by fda-cruz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**free_all(char **split, int length)
{
	int	index;

	index = 0;
	while (index < length)
	{
		free(split[index]);
		index++;
	}
	free(split);
	return (NULL);
}

static int	get_word_count(char const *s, char c)
{
	int	index;
	int	count;
	int	found_word;

	found_word = 0;
	count = 0;
	index = 0;
	while (s[index])
	{
		if (s[index] != c)
			found_word = 1;
		else
		{
			if (found_word == 1)
				count++;
			found_word = 0;
		}
		index++;
	}
	if (found_word == 1)
		count++;
	return (count);
}

static char	*copy_word(char const *s, char c, int start_index)
{
	char	*str;
	int		length;
	int		index;

	length = 0;
	while (s[start_index] && s[start_index] == c)
		start_index++;
	while (s[start_index + length] && s[start_index + length] != c)
		length++;
	str = ft_calloc(length + 1, sizeof(char));
	if (!str)
		return (NULL);
	index = 0;
	while (index < length)
	{
		str[index] = s[start_index];
		index++;
		start_index++;
	}
	return (str);
}

static char	**copy_words(char **split, const char *s, char c, int size)
{
	int		index;
	char	*str;
	int		str_index;

	index = 0;
	str_index = 0;
	while (index < size)
	{
		while (s[str_index] == c)
			str_index++;
		str = copy_word(s, c, str_index);
		if (!str)
			return (free_all(split, index));
		split[index] = str;
		str_index += ft_strlen(str);
		index++;
	}
	return (split);
}

char	**ft_split(const char *s, char c)
{
	char	**split;
	int		array_size;

	if (!s)
		return (NULL);
	array_size = get_word_count(s, c);
	split = ft_calloc(array_size + 1, sizeof(char *));
	if (!split)
		return (NULL);
	split = copy_words(split, s, c, array_size);
	return (split);
}

/* #include <stdio.h>

static void	ft_splitfree(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		if (split[i])
			free(split[i]);
		i++;
	}
	free(split);
}

int	main(void)
{
	char **s1 = ft_split("^^^1^^2a,^^^^3^^^^--h^^^^", '^');

	printf("\n\n\n	Pos-testes:\n");
	printf("[%s, ", s1[0]);
	printf("%s, ", s1[1]);
	printf("%s, ", s1[2]);
	printf("%s, ", s1[3]);
	printf("%s]", s1[4]);
	printf("\n");
	ft_splitfree(s1);

	char **s2 = ft_split("                       NULL  ", ' ');
	int i = 0;
	while (s2[i])
	printf("|%s|", s2[i++]);
	ft_splitfree(s2);
}  */