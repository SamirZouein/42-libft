/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:30:55 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:47:18 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_countwords(char const *str, char sep)
{
	size_t	count;
	size_t	in_word;

	count = 0;
	in_word = 0;
	while (*str)
	{
		if (*str != sep && in_word == 0)
		{
			count++;
			in_word = 1;
		}
		if (*str == sep)
			in_word = 0;
		str++;
	}
	return (count);
}

static size_t	ft_wordlen(char const *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	*extract_word(char const *s, char c)
{
	size_t	len;
	char	*word;
	size_t	i;

	i = 0;
	len = ft_wordlen(s, c);
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	*free_all(char **array, size_t w)
{
	while (w > 0)
	{
		w--;
		free(array[w]);
	}
	free(array);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**array;
	size_t	i;
	size_t	w;

	if (!s)
		return (NULL);
	i = 0;
	w = 0;
	array = malloc(sizeof(char *) * (ft_countwords(s, c) + 1));
	if (!array)
		return (NULL);
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			array[w++] = extract_word(s + i, c);
			if (!array[w - 1])
				return (free_all(array, w - 1));
			i = i + ft_wordlen(s + i, c);
		}
	}
	array[w] = NULL;
	return (array);
}

// int main(void)
// {
// 	char *s ="Hellocthisciscactest";
// 	char sep = 'c';
// 	char **array;

// 	array = ft_split(s, sep);
// 	int i = 0;
// 	while (array[i])
// 	{
// 		printf("[%d]: %s\n", i, array[i]);
// 		free(array[i]);
// 		i++;
// 	}
// 	free(array);

// }
