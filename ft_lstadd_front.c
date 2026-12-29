#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;

	//linking the new node  to the first node of the list
	new->next = *lst;
	//puttong new as the first elemnet onf the t_list
	*lst = new;
}
