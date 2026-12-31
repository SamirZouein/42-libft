/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:28:23 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:28:24 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*temp;

	temp = (unsigned char *)s;
	while (n > 0)
	{
		*temp = 0;
		n--;
		temp++;
	}
}

// #include <stdio.h>

// int	main(void)
// {
// 	char a[] = "Hello World";
// 	char b[] = "Hello, World";

// 	ft_bzero(a, 5);
// 	ft_bzero(b, 10);

// 	printf("%s/n", a);
// 	printf("%s", b);
// 	printf("Remaining in a: %s\n", &a[5]);
// 	printf("Remaining in b: %s\n", &b[10]);

// 	return (0);
// }
