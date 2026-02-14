#include "rush01.h"

void	print_error(void)
{
	write (1, "Error\n", 6);
}

void	print_grid(int grid[4][4])
{
	int	r;
	int	c;
	char	ch;

	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			ch = (char)(grid[r][c] + '0');
			write(1, &ch, 1);
			if (c != 3)
				write(1, " ", 1);
			c++;
		}
		write(1, "\n", 1);
		r++;
	}
}