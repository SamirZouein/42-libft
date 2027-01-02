/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samir <samir@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:28:54 by szouein           #+#    #+#             */
/*   Updated: 2027/01/02 13:16:05 by samir            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	t;

	if (needle[0] == 0)
		return ((char *)haystack);
	i = 0;
	j = 0;
	while (i < len && haystack[i])
	{
		t = i;
		while (i < len && haystack[i] == needle[j])
		{
			i++;
			j++;
			if (needle[j] == '\0')
				return ((char *)&haystack[t]);
		}
		i = t;
		j = 0;
		i++;
	}
	return (NULL);
}
// #include <stdio.h>
// int main(void)
// {
//     char haystack[] = "hesamllo";
//     char needle[] = "sam";

//     printf("%s" , strnstr(haystack , needle , 10));
//     return (0);
// }
