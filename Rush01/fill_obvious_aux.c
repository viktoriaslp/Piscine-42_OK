/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_obvious_aux.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 19:51:46 by bredka            #+#    #+#             */
/*   Updated: 2025/09/13 20:21:42 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	fill_obvious_top(int **matrix, int **views, int **locked, int size)
{
	int	i;
	int	k;

	i = 0;
	while (i < size)
	{
		if (views[0][i] == size)
		{
			k = 0;
			while (k < size)
			{
				matrix[k][i] = k + 1;
				locked[k][i] = 1;
				k++;
			}
		}
		i++;
	}
}

void	fill_obvious_bottom(int **matrix, int **views, int **locked, int size)
{
	int	i;
	int	k;

	i = 0;
	while (i < size)
	{
		if (views[1][i] == size)
		{
			k = 0;
			while (k < size)
			{
				matrix[size - 1 - k][i] = k + 1;
				locked[size - 1 - k][i] = 1;
				k++;
			}
		}
		i++;
	}
}

void	fill_obvious_left(int **matrix, int **views, int **locked, int size)
{
	int	i;
	int	k;

	i = 0;
	while (i < size)
	{
		if (views[2][i] == size)
		{
			k = 0;
			while (k < size)
			{
				matrix[i][k] = k + 1;
				locked[i][k] = 1;
				k++;
			}
		}
		i++;
	}
}

void	fill_obvious_right(int **matrix, int **views, int **locked, int size)
{
	int	i;
	int	k;

	i = 0;
	while (i < size)
	{
		if (views[3][i] == size)
		{
			k = 0;
			while (k < size)
			{
				matrix[i][size - 1 - k] = k + 1;
				locked[i][size - 1 - k] = 1;
				k++;
			}
		}
		i++;
	}
}
