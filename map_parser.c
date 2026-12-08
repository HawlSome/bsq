/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_parser.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: varandri <varandri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:07:34 by varandri          #+#    #+#             */
/*   Updated: 2026/12/08 21:41:44 by varandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

static int  get_len_char_file(char * file_name)
{
    int len;
    size_t b_read;
    char ch;
    int fd;

    len = 0;
    fd = open(file_name, O_RDONLY);
    if (!fd)
        return (0);
    while ((b_read = read(fd, &ch, 1)) > 0)
    {
        if (ch == '\n')
            break;
    }
    while ((b_read = read(fd, &ch, 1)) > 0)
    {
        len ++;
    }
    close(fd);
    return len;
}

char **get_map(char *file_name)
{
    char **map;
    int len_char_file;

    len_char_file = get_len_char_file(file_name);
    map = (char **)ft_calloc(len_char_file + 1, sizeof(char *));
	return (map);
}