/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:32:31 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:32:32 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*temp;

	temp = (unsigned char *)b;
	while (len > 0)
	{
		*temp = (unsigned char)c;
		temp++;
		len--;
	}
	return (b);
}

// #include <stdio.h>

// int main(void)
// {
//     char a[] = "Hello World";
//     char b[] = "Hello World";

//     printf("%s" , (char *) ft_memset(a , '0' , 0));
//     printf("%s" , (char *) ft_memset(b , '0' , 5));

// }
