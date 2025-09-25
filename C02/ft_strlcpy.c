/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vslyunko <vslyunko@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 13:34:13 by vslyunko          #+#    #+#             */
/*   Updated: 2025/09/23 15:27:11 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
unsigned int	ft_strlen(char *str)
{
	unsigned int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	src_len;

	i = 0;
	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	while (i < (size - 1) && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (src_len);
}

/*
#include <bsd/string.h>
#include <stdio.h>

// compilar con flag -lbsd;
int	main(void)
{
	int i;
	char src[] = "Hola";
	char dest[5];
	i = ft_strlcpy(dest, src, 5);
	printf("%s, %s, %i\n", src, dest, i);
	
	char src2[] = "Hola";
	char dest2[5];
	i = strlcpy(dest2, src2, 5);
	printf("%s, %s, %i\n", src2, dest2, i);
}
*/
