/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:28:29 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:39:22 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*temp;
	size_t	i;

	temp = malloc(count * size);
	if (!temp)
		return (NULL);
	i = 0;
	while (i < size * count)
	{
		temp[i] = 0;
		i++;
	}
	return (temp);
}
