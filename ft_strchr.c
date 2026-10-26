/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:38:04 by npierre           #+#    #+#             */
/*   Updated: 2026/10/25 10:23:27 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strchr(const char *s, int c)
{
	int		i;
	char	*p;

	p = (char *)s;
	i = 0;
	if (c == 0)
	{
		p = "";
		return (p);
	}
	while(s[i])
	{
		if (p[i] == (char)c)
			return(p + i);
		i++;
	}
	return (NULL);
}
