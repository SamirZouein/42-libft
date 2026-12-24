#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

// int main(void)
// {
//     char a = 'A';
//     char b = 'B';
//     printf("%c\n", ft_tolower(a));
//     printf("%c\n", ft_tolower(b));

//     return (0);
// }
