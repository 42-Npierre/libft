/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 15:15:49 by gauch             #+#    #+#             */
/*   Updated: 2026/10/25 10:12:40 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;

	i = 0;
	ptr = ft_calloc(len - start + 1, sizeof(char));
	if (!ptr)
		return (NULL);
	while (start < len)
	{
		ptr[i] = s[start];
		i++;
		start++;
	}
	return (ptr);
}

