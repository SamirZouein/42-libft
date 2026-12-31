/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:33:22 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:41:50 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_intlen(int nb)
{
	int	len;

	len = 1;
	if (nb == 0)
		return (1);
	if (nb == -2147483648)
	{
		len = 11;
		return (len);
	}
	if (nb < 0)
	{
		len = len + 1;
		nb = -nb;
	}
	while (nb >= 10)
	{
		len = len + 1;
		nb = (nb / 10);
	}
	return (len);
}

char	*ft_itoa(int nb)
{
	int		len;
	char	*result;
	long	n;

	n = (long)nb;
	len = ft_intlen(n);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	if (n < 0)
	{
		result[0] = '-';
		n = -n;
	}
	result[len] = '\0';
	if (n == 0)
		result[0] = '0';
	len--;
	while (n > 0)
	{
		result[len] = (n % 10) + '0';
		n = n / 10;
		len--;
	}
	return (result);
}

// int	main(void)
// {
// 	int	a;
// 	int	b;

// 	a = 2345;
// 	b = -1234;
// 	printf("%s\n", ft_itoa(a));
// 	printf("%s\n", ft_itoa(b));
// 	printf("%s\n", ft_itoa(0));
// 	printf("%s\n", ft_itoa(-2147483648));
// 	return (0);
// }
