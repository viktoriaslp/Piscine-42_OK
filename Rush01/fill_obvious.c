/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_obvious.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 17:16:24 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 13:56:30 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	fill_obvious_top(int **matrix, int **views, int **locked, int size);
void	fill_obvious_bottom(int **matrix, int **views, int **locked, int size);
void	fill_obvious_left(int **matrix, int **views, int **locked, int size);
void	fill_obvious_right(int **matrix, int **views, int **locked, int size);

void	fill_obvious(int **matrix, int **views, int **locked, int size)
{
	fill_obvious_top(matrix, views, locked, size);
	fill_obvious_bottom(matrix, views, locked, size);
	fill_obvious_left(matrix, views, locked, size);
	fill_obvious_right(matrix, views, locked, size);
}
