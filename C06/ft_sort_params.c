/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 17:00:56 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/25 18:32:52 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_sort(char **argv, int size)
{
	char	*temp;
	int		i;
	int		j;
	int		c;

	i = 1;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			c = 0;
			while (argv[i][c] == argv[j][c]
					&& argv[i][c] && argv[j][c])
				c++;
			if (argv[i][c] > argv[j][c])
			{
				temp = argv[i];
				argv[i] = argv[j];
				argv[j] = temp;
			}
			j++;
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	ft_sort(argv, argc);
	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			write (1, &argv[i][j], 1);
			j++;
		}
		write (1, "\n", 1);
		i++;
	}
	return (0);
}
