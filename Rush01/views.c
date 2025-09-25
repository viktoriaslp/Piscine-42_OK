/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   views.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 13:10:57 by bredka            #+#    #+#             */
/*   Updated: 2025/09/13 18:06:41 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	count_args(char **argv);

void	fill_views(char **argv, int **views, int view_length)
{
	int	i;
	int	j;
	int	pos;

	i = 0;
	pos = 0;
	while (i < 4)
	{
		j = 0;
		while (j < view_length)
		{
			if (argv[1][pos] != ' ')
			{
				views[i][j] = argv[1][pos] - '0';
				j++;
			}
			pos++;
		}
		i++;
	}
}

int	**get_views(char **argv, int **views)
{
	int	arg_amount;
	int	view_length;
	int	i;

	arg_amount = count_args(argv);
	view_length = arg_amount / 4;
	i = 0;
	while (i < 4)
	{
		views[i] = (int *)malloc(view_length * sizeof(int));
		i++;
	}
	fill_views(argv, views, view_length);
	return (views);
}
