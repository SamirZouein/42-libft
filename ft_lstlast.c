/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: szouein <szouein@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:32:55 by szouein           #+#    #+#             */
/*   Updated: 2026/12/31 09:32:56 by szouein          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	size_t	i;

	if (!lst)
		return (NULL);
	i = ft_lstsize(lst);
	while (i != 1)
	{
		lst = lst->next;
		i--;
	}
	return (lst);
}
