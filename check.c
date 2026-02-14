#include <unistd.h>
#include <stdlib.h>

#define MAX_LEN 1000

int	is_valid(const char *str)
{
	size_t	i;

	if (!str)
		return (0);

	i = 0;

	if (str[0] == '\0')
		return (0);
	
	while (str[i])
	{
		if (i >= MAX_LEN)
			return (0);

		if (str[i] < '0' || str[i] > '9')
			return (0);
		
		i++;
	}
	return(1);
}