/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgeorge <fgeorge@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-13 10:56:40 by fgeorge           #+#    #+#             */
/*   Updated: 2025-10-13 10:56:40 by fgeorge          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	index;
	int		temp;
	char	*bs;
	char	*ls;

	index = 0;
	bs = (char *)big;
	ls = (char *)little;
	if ('\0' == ls[0])
		return (bs);
	while (bs[index] != 0 && index < len)
	{
		temp = 0;
		if (bs[index] == ls[temp])
		{
			while (ls[temp] != 0 && (bs[index + temp] == ls[temp]) && index
				+ temp < len)
				temp++;
			if ('\0' == ls[temp])
				return (&bs[index]);
		}
		index++;
	}
	return (0);
}
