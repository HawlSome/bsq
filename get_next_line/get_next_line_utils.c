/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: varandri <varandri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:15:10 by varandri          #+#    #+#             */
/*   Updated: 2026/12/08 21:24:35 by varandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*mem;
	size_t	i;

	if (size && nmemb * size > (size_t)-1)
		return (NULL);
	mem = malloc(nmemb * size);
	if (!mem)
		return (NULL);
	i = 0;
	while (i < (nmemb * size))
	{
		((unsigned char *)mem)[i] = (unsigned char)0;
		i ++;
	}
	return ((void *)mem);
}

size_t	ft_strlen(char *str)
{
	size_t	len;

	len = 0;
	while(*str)
	{
		len ++;
		str ++;
	}
	return (len);
}