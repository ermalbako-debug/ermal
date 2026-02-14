#include "rush01.h"

int	parse_clues(const char *s, int clues[16])
{
	int	i;

	if(!s)
		return (0);
	i = 0;
	while (i < 31)
	{
		if((i % 2) == 0)
		{
			if (s[i] < '1' || s[i] > '4')
				return(0);
			clues[i / 2] = s[i] - '0';
		}
		else if (s[i] != ' ')
			return (0);
		i++;
	}
	if (s[31] != '\0')
		return (0);
	return (1);
}