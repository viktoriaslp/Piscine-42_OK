/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   views_check.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 10:24:39 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 11:51:58 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_visible_in_row(int **matrix, int size, int row, int from_right)
{
	int	col;
	int	max_current_height;
	int	count;

	max_current_height = 0;
	count = 0;
	if (from_right)
		col = size - 1;
	else
		col = 0;
	while ((from_right && col >= 0) || (!from_right && col < size))
	{
		if (matrix[row][col] > max_current_height)
		{
			max_current_height = matrix[row][col];
			count++;
			if (max_current_height == size)
				return (count);
		}
		if (from_right)
			col--;
		else
			col++;
	}
	return (count);
}

int	count_visible_in_col(int **matrix, int size, int col, int from_bottom)
{
	int	row;
	int	max_current_height;
	int	count;

	max_current_height = 0;
	count = 0;
	if (from_bottom)
		row = size - 1;
	else
		row = 0;
	while ((from_bottom && row >= 0) || (!from_bottom && row < size))
	{
		if (matrix[row][col] > max_current_height)
		{
			max_current_height = matrix[row][col];
			count++;
			if (max_current_height == size)
				return (count);
		}
		if (from_bottom)
			row--;
		else
			row++;
	}
	return (count);
}

int	row_matches_views(int **matrix, int **views, int size, int row)
{
	int	left_visible;
	int	right_visible;

	left_visible = count_visible_in_row(matrix, size, row, 0);
	right_visible = count_visible_in_row(matrix, size, row, 1);
	if ((left_visible == views[2][row]) && (right_visible == views[3][row]))
		return (1);
	return (0);
}

int	col_matches_views(int **matrix, int **views, int size, int col)
{
	int	top_visible;
	int	bottom_visible;

	top_visible = count_visible_in_col(matrix, size, col, 0);
	bottom_visible = count_visible_in_col(matrix, size, col, 1);
	if ((top_visible == views[0][col]) && (bottom_visible == views[1][col]))
		return (1);
	return (0);
}
