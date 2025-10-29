/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgeorge <fgeorge@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-13 10:56:56 by fgeorge           #+#    #+#             */
/*   Updated: 2025-10-13 10:56:56 by fgeorge          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	unsigned int	index;
	unsigned int	j_index;
	int				i;

	i = 0;
	index = 0;
	j_index = 0;
	while (dest[index] != 0)
		index++;
	while (src[j_index] != 0)
		j_index++;
	if (index >= size)
		return (j_index + size);
	while ((src[i] != '\0') && ((index + i) < (size - 1)))
	{
		dest[index + i] = src[i];
		i++;
	}
	dest[index + i] = '\0';
	return (index + j_index);
}
