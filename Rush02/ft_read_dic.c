/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_read_dic.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juamacia <juamacia@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 17:15:16 by juamacia          #+#    #+#             */
/*   Updated: 2025/09/21 17:59:57 by vslyunko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "functions.h"

int	ft_read_dic(char *buf, char *dict_name)
{
	int		fd;
	int 	nr_bytes;
	
	fd = open(dict_name, O_RDONLY);
	if (fd == -1)
	{
		write (1, "Error opening the file", 22);
		return (-1);
	}
	else
	{
		nr_bytes = read (fd, buf, 691);
		if (nr_bytes == -1)
		{
			write(1, "Error reading the file", 23);
			close (fd);
			return (-1);
		}
		close (fd);
		if (nr_bytes == 0)
		{
			write (1, "File is empty", 13);
			return (-1);
		}
	}
	return (nr_bytes);
}

int	ft_save_nb(t_dict *one_struct, char *buf, int *pos)
{
	int	len;
	int	i;

	len = 0;
	i = *pos;
	while (buf[i] >= '0' && buf[i] <= '9')
	{
		len++;
		i++;
	}
	(*one_struct).nb = malloc((len + 1) * sizeof(char));
	if (!(*one_struct).nb)
		return (-1);
	i = 0;
	while (i < len)
	{
		(*one_struct).nb[i] = buf[*pos];
		i++;
		(*pos)++;
	}
	(*one_struct).nb[len] = '\0';
	return (0);
}

int    ft_save_nbword(t_dict *one_struct, char *buf, int *pos)
{
        int     len;
        int     i;

        len = 0;
        i = *pos;
        while ((buf[i] >= 'a' && buf[i] <= 'z')
                || (buf[i] >= 'A' && buf[i] <= 'Z'))
        {
                len++;
                i++;
        }
        (*one_struct).nbword = malloc((len + 1) * sizeof(char));
	if (!(*one_struct).nbword)
		return (-1);
        i = 0;
        while (i < len)
        {
                (*one_struct).nbword[i] = buf[*pos];
                i++;
                (*pos)++;
        }
        (*one_struct).nbword[len] = '\0';
	return (0);
}

int	ft_fill_dict(char *buf, t_dict *full_dict, int read_size)
{
	int	i;
	int	pos;
	
	i = 0;
	pos = 0;
	while (pos < read_size && i < 41)
	{
		if (pos < read_size && (buf[pos] >= '0' && buf[pos] <= '9'))
		{
			//guarda los numeros
			
			if (ft_save_nb(&full_dict[i], buf, &pos) == -1)
				return (-1);
		}
		while (pos < read_size && !((buf[pos] >= 'a' && buf[pos] <= 'z')
				|| (buf[pos] >= 'A' && buf[pos] <= 'Z')))
			pos++;
		if (pos < read_size && ((buf[pos] >= 'a' && buf[pos] <= 'z') 
		|| (buf[pos] >= 'A' && buf[pos] <= 'Z')))
		{
			//guarda letras
			if (ft_save_nbword(&full_dict[i], buf, &pos) == -1)
				return (-1);
		}
		if (buf[pos] != '\n')
			pos++;
		i++;	
		pos++;	
	}
	return (0);
}
