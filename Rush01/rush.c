/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 16:26:17 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 12:17:36 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	**generate_matrix(int size)
{
	int	**matrix;
	int	i;
	int	j;

	matrix = (int **)malloc(size * sizeof(int *));
	if (!matrix)
		return (NULL);
	i = 0;
	while (i < size)
	{
		j = 0;
		matrix[i] = (int *)malloc(size * sizeof(int));
		while (j < size)
		{
			matrix[i][j] = 0;
			j++;
		}
		i++;
	}
	return (matrix);
}

int	**generate_locked_matrix(int size)
{
	int	**matrix;
	int	i;
	int	j;

	matrix = (int **)malloc(size * sizeof(int *));
	if (!matrix)
		return (NULL);
	i = 0;
	while (i < size)
	{
		j = 0;
		matrix[i] = (int *)malloc(size * sizeof(int));
		while (j < size)
		{
			matrix[i][j] = 0;
			j++;
		}
		i++;
	}
	return (matrix);
}

int	***generate_full_matrix(int size)
{
	int	***full;

	full = (int ***)malloc(2 * sizeof(int **));
	full[0] = generate_matrix(size);
	full[1] = generate_locked_matrix(size);
	return (full);
}
