/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 13:10:29 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/16 13:20:02 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	length;
	int	i;

	i = 0;
	length = 0;
	while (str[i] != '\0')
	{
		length++;
		i++;
	}
	return (length);
}

/*
#include <stdio.h>

int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (1);

	int length = ft_strlen(argv[1]);
	printf("%i", length);
	return (0);
}
*/
