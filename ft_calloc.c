/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 10:16:24 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 10:16:35 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*temp;
	size_t	i;

	if (size != 0 && count > (size_t)-1 / size)
		return (NULL);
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
