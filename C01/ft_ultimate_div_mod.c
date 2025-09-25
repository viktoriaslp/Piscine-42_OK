/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 12:12:32 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/05 12:24:07 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *a / *b;
	*b = temp % *b;
}

/*
#include <stdio.h>

int	main(void)
{
	int	a;
	int	b;

	a = 13;
	b = 5;
	ft_ultimate_div_mod(&a, &b);
	printf("%i, %i", a, b);
	return (0);
}
*/
