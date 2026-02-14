#ifndef RUSH01_H
# define RUSH01_H

#include <unistd.h>

int		parse_clues(const char *s, int clues[16]);
int		solve(int clues[16], int grid[4][4]);

void	print_error(void);
void	print_grid(int grid[4][4]);

#endif