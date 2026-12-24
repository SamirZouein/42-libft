#include "libft.h"

int	ft_isprint(int c)
{
	// printable element are in [32 , 126]
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
