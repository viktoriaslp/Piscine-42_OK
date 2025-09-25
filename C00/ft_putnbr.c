/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 16:42:30 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/23 11:03:01 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char		c;
	long int	i;

	i = nb;
	if (i < 0)
	{
		write (1, "-", 1);
		i *= -1;
	}
	if (i >= 10)
		ft_putnbr(i / 10);
	c = (i % 10) + '0';
	write (1, &c, 1);
}

/*
int	main(void)
{
	ft_putnbr(214748364);
        ft_putnbr(-10);
	return (0);
}
*/
