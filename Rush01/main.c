/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 11:55:41 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 19:11:47 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		validate_argv(char **argv);
int		**get_views(char **argv, int **views);
int		count_args(char **argv);
int		validate_views(int **views, int size);
int		**generate_matrix(int size);
int		**generate_locked_matrix(int size);
int		***generate_full_matrix(int size);
int		fill_obvious(int **matrix, int **views, int **locked, int size);
int		fill_obvious2(int **matrix, int **views, int **locked, int size);
int		solve(int ***matrix, int **views, int size, int cell);
void	ft_putstr(char *str);
void	print_matrix(int **matrix, int size);

int	main(int argc, char **argv)
{
	int	*views[4];
	int	***matrix;
	int	size;

	if (argc != 2 || validate_argv(argv) == -1)
	{
		ft_putstr("Error\n");
		return (0);
	}
	size = count_args(argv) / 4;
	get_views(argv, views);
	if (validate_views(views, size) == -1)
	{
		ft_putstr("Error\n");
		return (0);
	}
	matrix = generate_full_matrix(size);
	fill_obvious(matrix[0], views, matrix[1], size);
	if (solve(matrix, views, size, 0))
		print_matrix(matrix[0], size);
	else
		ft_putstr("Error\n");
	return (0);
}
