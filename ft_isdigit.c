/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:33:28 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:33:29 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int c = 3;
// 	char d = 'A';
// 	printf("This is a test , Expected output 1 , output is %d\n",
// 		ft_isdigit(c));
// 	printf("This is a test , Expected output 0 , output is %d\n",
// 		ft_isdigit(d));
// 	return (0);
// }
