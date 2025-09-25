/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 14:22:12 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/04 14:40:54 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	sign;

	if (n >= 0)
	{
		sign = 'P';
		write (1, &sign, 1);
	}
	else
	{
		sign = 'N';
		write (1, &sign, 1);
	}
}

/*
int	main(void)
{
	ft_is_negative(7);
	return (0);
}
*/
