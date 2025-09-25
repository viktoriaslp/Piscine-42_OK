/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 15:29:40 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/24 11:14:27 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_check_c(char c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

void	ft_puthex(char c)
{
	char	*hex;
	int		i;

	hex = "0123456789abcdef";
	i = (int)c / 16;
	write (1, &hex[i], 1);
	i = (int)c % 16;
	write (1, &hex[i], 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_check_c(str[i]) == 0)
		{
			write (1, "\\", 1);
			ft_puthex(str[i]);
		}
		else
			write (1, &str[i], 1);
		i++;
	}
}

/*
int	main(void)
{
	char *str = "127\n\nlala\t";
	ft_putstr_non_printable(str);
	return (0);
}
*/
