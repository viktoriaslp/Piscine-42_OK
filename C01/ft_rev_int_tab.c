/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 14:45:18 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/10 15:18:10 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	j = size - 1;
	while (i < j)
	{
		temp = tab[i];
		tab[i] = tab[j];
		tab[j] = temp;
		i++;
		j--;
	}
}

/*
#include <stdio.h>

int	main(void)
{
	int	tab[3] = {1, 2, 3};
	int	size;

	size = 3;
	ft_rev_int_tab(tab, size);
	printf("%i, %i, %i", tab[0], tab[1], tab[2]);
	return (0);
}
*/
