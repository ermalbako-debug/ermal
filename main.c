#include <unistd.h>

int		parse_clues(const char *s, int clues[16]);
int		solve(int clues[16], int grid[4][4]);

void	print_error(void);
void	print_grid(int grid[4][4]);

static	void init_grid(int grid[4][4])
{
	int	r;
	int	c;

	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			grid[r][c] = 0;
			c++;
		}
		r++;
	}
}

int	main(int argc, char **argv)
{
	int	clues[16];
	int	grid[4][4];

	if (argc != 2)
		return (print_error(), 1);
	if(!parse_clues(argv[1], clues))
		return (print_error(), 1);
	init_grid(grid);
	if (!solve(clues, grid))
		return (print_error(), 1);
	print_grid(grid);
	return (0);
}