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
