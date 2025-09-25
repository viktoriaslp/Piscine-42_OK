/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 10:44:13 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 13:34:37 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	row_has_value(int **matrix, int size, int row, int value);
int	col_has_value(int **matrix, int size, int col, int value);
int	row_is_full(int **matrix, int size, int row);
int	col_is_full(int **matrix, int size, int col);
int	row_matches_views(int **matrix, int **views, int size, int row);
int	col_matches_views(int **matrix, int **views, int size, int col);
int	solve(int ***matrix, int **views, int size, int cell);

int	try_value_at_cell(int ***matrix, int **views, int size, int cell)
{
	int	row;
	int	col;
	int	value;
	int	ok;

	row = cell / size;
	col = cell % size;
	value = matrix[0][row][col];
	ok = 1;
	if (row_is_full(matrix[0], size, row)
		&& !row_matches_views(matrix[0], views, size, row))
		ok = 0;
	if (col_is_full(matrix[0], size, col)
		&& !col_matches_views(matrix[0], views, size, col))
		ok = 0;
	if (ok && solve(matrix, views, size, cell + 1))
		return (1);
	return (0);
}

int	try_values(int ***matrix, int **views, int size, int cell)
{
	int	row;
	int	col;
	int	value;

	row = cell / size;
	col = cell % size;
	value = 0;
	while (value <= size)
	{
		if (!row_has_value(matrix[0], size, row, value)
			&& !col_has_value(matrix[0], size, col, value))
		{
			matrix[0][row][col] = value;
			if (try_value_at_cell(matrix, views, size, cell))
				return (1);
			matrix[0][row][col] = 0;
		}
		value++;
	}
	return (0);
}

int	solve(int ***matrix, int **views, int size, int cell)
{
	int	ok;
	int	row;
	int	col;

	ok = 0;
	if (cell == size * size)
		return (1);
	row = cell / size;
	col = cell % size;
	if (matrix[1][row][col])
	{
		if ((row_is_full(matrix[0], size, row)
				&& !row_matches_views(matrix[0], views, size, row))
			|| (col_is_full(matrix[0], size, col)
				&& !col_matches_views(matrix[0], views, size, col)))
			return (0);
		return (solve(matrix, views, size, cell + 1));
	}
	return (try_values(matrix, views, size, cell));
}
