#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*temp;
	size_t	i;

	if (size != 0 && count > SIZE_MAX / size)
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
