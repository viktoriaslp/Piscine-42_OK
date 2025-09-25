/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 10:20:33 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 11:53:40 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	row_has_value(int **matrix, int size, int row, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (matrix[row][i] == value)
			return (1);
		i++;
	}
	return (0);
}

int	col_has_value(int **matrix, int size, int col, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (matrix[i][col] == value)
			return (1);
		i++;
	}
	return (0);
}

int	row_is_full(int **matrix, int size, int row)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (matrix[row][i] == 0)
			return (0);
		i++;
	}
	return (1);
}

int	col_is_full(int **matrix, int size, int col)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (matrix[i][col] == 0)
			return (0);
		i++;
	}
	return (1);
}
