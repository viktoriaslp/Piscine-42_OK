#ifndef FT_H
# define FT_H

#include <fcntl.h> //malloc, free
#include <stdio.h> //write, read, close
#include <stdlib.h> //printf ¿quitar?
#include <unistd.h> //flag O_RDONLY

// Estructura para guardar el diccionario de datos
typedef struct s_dictionary
{
        char *nb;
        char *nbword;
} t_dict;

// Funciones que hemos ido creando
int     ft_validate_arg(char *str);
int     ft_read_dic(char *buf, char *dict_name);
int    ft_fill_dict(char *buf, t_dict *full_dict, int read_size);
int     ft_strlen(char *str);
int    ft_save_nb(t_dict *one_struct, char *buf, int *pos);
int	ft_save_nbword(t_dict *one_struct, char *buf, int *pos);

#endif

