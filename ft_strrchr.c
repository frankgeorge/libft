/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgeorge <fgeorge@student.42.fr>            #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-10-13 10:56:36 by fgeorge           #+#    #+#             */
/*   Updated: 2025-10-13 10:56:36 by fgeorge          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strrchr(const char *s, int c)
{
	int		ind;
	char	*addrs;

	ind = 0;
	addrs = 0;
	while (s[ind] != 0)
	{
		if (s[ind] == (char)c)
		{
			addrs = (char *)&s[ind];
		}
		ind++;
	}
	if (s[ind] == 0 && (char)c == 0)
		return ((char *)&s[ind]);
	return (addrs);
}
