/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 11:24:14 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/23 13:03:16 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_c(char c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	if (c >= 'A' && c <= 'Z')
		return (2);
	if (c >= '0' && c <= '9')
		return (3);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (check_c(str[i]) == 1
			&& (i == 0 || check_c(str[i - 1]) == 0))
			str[i] = str[i] - 32;
		if (check_c(str[i]) == 2
			&& (i != 0 && check_c(str[i - 1]) != 0))
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}

/*
#include <stdio.h>

int	main(void)
{
	char str[] = "salut, comment tu vAs ? 42Mots quarante-deux; cinquante+et+un";
	printf("%s\n", ft_strcapitalize(str));
	return (0);
}
*/
