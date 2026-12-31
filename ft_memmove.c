/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:32:34 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:32:35 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char	*temp_dst;
	unsigned char	*temp_src;

	if (dst == src || len == 0)
		return (dst);
	temp_dst = (unsigned char *)dst;
	temp_src = (unsigned char *)src;
	if (dst > src)
	{
		while (len > 0)
		{
			len--;
			temp_dst[len] = temp_src[len];
		}
	}
	else
	{
		while (len-- > 0)
			*temp_dst++ = *temp_src++;
	}
	return (dst);
}

// #include <stdio.h>

// int main(void)
// {
//     char a[] = "Hello World";
//     char b[] = "Seluuuuuuuut";

//     printf("%s" , (char *) ft_memmove(a , b , 5));
//     printf("%s" , b);
// }
