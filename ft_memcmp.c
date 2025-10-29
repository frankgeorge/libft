/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgeorge <fgeorge@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-13 10:57:14 by fgeorge           #+#    #+#             */
/*   Updated: 2025-10-13 10:57:14 by fgeorge          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	ind;
	char	*temp_s1;
	char	*temp_s2;

	temp_s1 = (char *)s1;
	temp_s2 = (char *)s2;
	ind = 0;
	if (n == 0)
		return (0);
	while (ind < n)
	{
		if (temp_s1[ind] != temp_s2[ind])
			return ((unsigned char)temp_s1[ind] - (unsigned char)temp_s2[ind]);
		ind++;
	}
	return (0);
}
