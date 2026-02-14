#include "rush01.h"

static int	count_visible(int line[4])
{
	int	i;
	int	max;
	int	seen;

	i = 0;
	max = 0;
	seen = 0;
	while (i < 4)
	{
		if (line[i] > max)
		{
			max = line[i];
			seen++;
		}
		i++;
	}
	return (seen);
}

static int	check_row(int clues[16], int grid[4][4], int r)
{
	int	line[4];
	int	i;
	int	left;
	int	right;

	i = 0;
	while (i < 4)
	{
		line[i] = grid[r][i];
		i++;
	}
	left = clues[8 + r];
	right = clues[12 + r];
	if (count_visible(line) != left)
		return (0);
	i = 0;
	while (i < 4)
	{
		line[i] = grid[r][3 - i];
		i++;
	}
	if (count_visible(line) != right)
		return (0);
	return(1);
}

static int	check_col(int clues[16], int grid[4][4], int c)
{
	int	line[4];
	int	i;
	int	up;
	int	down;

	i = 0;
	while (i < 4)
	{
		line[i] = grid[i][c];
		i++;
	}
	up = clues[c];
	down = clues[4 + c];
	if (count_visible(line) != up)
		return (0);
	i = 0;
	while (i < 4)
	{
		line[i] = grid[3 - i][c];
		i++;
	}
	if (count_visible(line) != down)
		return (0);
	return (1);
}

static int	can_place(int grid[4][4], int r, int c, int val)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (grid[r][i] == val)
			return (0);
		if (grid[i][c] == val)
			return (0);
		i++;
	}
	return (1);
}

static int	backtrack(int clues[16], int grid[4][4], int pos)
{
	int	r;
	int	c;
	int	val;

	if (pos == 16)
		return (1);
	r = pos / 4;
	c = pos % 4;
	val = 1;
	while (val <= 4)
	{
		if (can_place(grid, r, c, val))
		{
			grid[r][c] = val;
			if (c == 3 && !check_row(clues, grid, r))
			grid[r][c] = 0;
			else if (r == 3 && !check_col(clues, grid, c))
			grid[r][c] = 0;
			else if (backtrack(clues, grid, pos + 1))
				return (1);
			else
				grid[r][c] = 0;
		}
		val++;
	}
	return (0);
}

int	solve(int clues[16], int grid[4][4])
{
	return (backtrack(clues, grid, 0));
}
