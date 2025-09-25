/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bredka <bredka@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 11:55:21 by bredka            #+#    #+#             */
/*   Updated: 2025/09/14 13:19:42 by bredka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_args(char **argv)
{
	int	i;
	int	count;
	int	check;
	int	old_check;

	i = 0;
	count = 0;
	check = 1;
	old_check = 0;
	while (argv[1][i])
	{
		if (argv[1][i] != ' ')
			check = 1;
		else
			check = 0;
		if (check == 1 && old_check == 0)
			count++;
		old_check = check;
		i++;
	}
	return (count);
}

int	validate_numbers(char **argv)
{
	int	i;

	i = 0;
	while (argv[1][i])
	{
		if (!((argv[1][i] >= '1' && argv[1][i] <= '9')
			|| argv[1][i] == ' '))
			return (-1);
		i++;
	}
	return (0);
}

int	validate_argv(char **argv)
{
	int	i;

	i = 0;
	if (count_args(argv) % 4 != 0)
		return (-1);
	if (validate_numbers(argv) == -1)
		return (-1);
	return (0);
}

int	validate_views(int **views, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if ((views[0][i] == size && views[1][i] != 1)
				|| (views[0][i] == 1 && views[1][i] == 1)
				|| (views[2][i] == size && views[3][i] != 1)
				|| (views[2][i] == 1 && views[3][i] == 1))
			return (-1);
		if ((views[0][i] + views[1][i] > size + 1)
			|| (views[2][i] + views[3][i] > size + 1))
			return (-1);
		i++;
	}
	return (0);
}
