/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:28:46 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:28:47 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*s_jr;
	size_t	s_len;
	size_t	i;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	s_jr = malloc(sizeof(char) * (len + 1));
	if (!s_jr)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		s_jr[i] = s[start + i];
		i++;
	}
	s_jr[i] = '\0';
	return (s_jr);
}

// int	main(void)
// {
// 	char	*s;

// 	s = ft_substr("42 Beirut", 3, 6);
// 	printf("Output is: '%s'\n", s);
// }
