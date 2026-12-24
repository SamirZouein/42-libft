#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	if ((char)c == '\0')
		return ((char *)&s[i]);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

// #include <stdio.h>
// int main(void)
// {
//     char a[] = "Hello, this is a test";
//     char d[] = "Random words haha";

//     printf("%s\n" , ft_strrchr(a , 'a'));
//     printf("%s\n" , ft_strrchr(d , '\0'));
//     return (0);
// }
