/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:33:44 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:33:45 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	c;
// 	int	a;
// 	int	b;

// 	c = '*';
// 	a = 5;
// 	b = 'a';
// 	printf("This is a test , Expected output 1 , output is %d\n",
// 		ft_isalnum(a));
// 	printf("This is a test , Expected output 0 , output is %d\n",
// 		ft_isalnum(c));
// 	printf("This is a test , Expected output 1 , output is %d\n",
// 		ft_isalnum(b));
// 	return (0);
// }
