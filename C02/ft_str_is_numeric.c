/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 19:31:57 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/10 20:10:04 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 48 || str[i] > 57)
		{
			return (0);
		}
		i++;
	}
	return (1);
}

/*
#include <stdio.h>

int     main(void)
{
        char    *str;
        int     i;

        str = "45";
        i = ft_str_is_numeric(str);
        printf("%s, %i", str, i);
        return (0);
}
*/
