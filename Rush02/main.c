/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juamacia <juamacia@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 20:33:17 by juamacia          #+#    #+#             */
/*   Updated: 2025/09/21 18:11:17 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "functions.h"

int	main(int argc, char *argv[])
{
	char	buf[691];
	int	read_size;
	char	*dictionary;
	int	f;
	t_dict	full_dict[41];

	if (!(argc == 2 || argc == 3))
	{
		write (1, "Error\n", 6);
		return (1);
	}
	// Validar que el número que recibimos es adecuado
	if (argc == 2)
	{
		if (ft_validate_arg(argv[1]) == -1)
		{
			write (1, "Error\n", 6);
			return (1);
		}
	}
	else
	{
		if (ft_validate_arg(argv[2]) == -1)
		{
			write (1, "Error\n", 6);
			return (1);
		}
	}
// Elegir si usar diccionario de base o el que nos proporcionan
	if (argc == 2)
		dictionary = "numbers.dict";
	else
		dictionary = argv[1];
// cargar la info del diccionario en un buf y obtener el tamaño.
	read_size = ft_read_dic(buf, dictionary);
	if (read_size == -1)
		return (1);
        printf ("%i\n", read_size);
// Guardar la info del dict en nuestra librería
	int error = ft_fill_dict(buf, full_dict, read_size);
	if (error == -1)
		return (1);
// Comentar, es un test!!
	int	t;
	t = 0;
	while (t < 41)
	{
		printf("%s : %s\n", full_dict[t].nb, full_dict[t].nbword);
		t++;
	}
	return (0);

	f = 0;
	while (f < 41)
	{
		free(full_dict[f].nb);
		free(full_dict[f].nbword);
		f++;
	}
}
