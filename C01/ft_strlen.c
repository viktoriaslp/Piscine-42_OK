/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 12:52:13 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/05 13:28:02 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	length;

	length = 0;
	while (*str != '\0')
	{
		length ++;
		str ++;
	}
	return (length);
}

/*
#include <stdio.h>

int	main(void)
{
	char	*str;
	int 	len;

	str = "Lol";
	len = ft_strlen(str);
	printf("%s, %i", str, len);
	return (0);
}
*/
