/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 13:10:29 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/09 16:41:21 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	duo_number(int i)
{
	char	duo;
	int		div;
	int		mod;

	div = i / 10;
	mod = i % 10;
	duo = div + '0';
	write (1, &duo, 1);
	duo = mod + '0';
	write (1, &duo, 1);
}

void	ft_print_comb2(void)
{
	int	i;
	int	j;

	i = 0;
	while (i <= 98)
	{
		j = i + 1;
		while (j <= 99)
		{
			duo_number(i);
			write (1, " ", 1);
			duo_number(j);
			if (!(i == 98 && j == 99))
				write (1, ", ", 2);
			j++;
		}
		i++;
	}
}

/*
int	main(void)
{
	ft_print_comb2();
	return (0);
}
*/
