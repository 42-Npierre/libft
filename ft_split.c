/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 11:38:39 by npierre           #+#    #+#             */
/*   Updated: 2026/10/25 15:16:29 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdio.h>

int	linenumber(char const *s, char c)
{
	int	i;
	int	line;

	line = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			while (s[i] && s[i] != c)
				i++;
			line++;
		}
		i++;
	}
	printf("nb ligne: %d\n", line);
	return (line);
}

static char	*str(char const *s, size_t start, size_t end)
{
	size_t	i;
	char	*str;

	i = 0;
	str = ft_calloc(sizeof(char), end - start + 1);
	if (!str)
		return (NULL);
	while (s[i] && start + i != end)
	{
		str[i] = s[start + i];
		i++;
	}
	return (str);
}


char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	iar;
	size_t	start;
	size_t	line;
	char	**array;

	line = linenumber(s, c);
	i = 0;
	iar = 0;
	array = ft_calloc((line + 1), sizeof(char *));
	if (!array)
		return (NULL);
	while (s[i])
	{
		if(s[i] != c)
		{
			start = i;
			while (s[i] != c)
				i++;
			array[iar] = str(s, start, i);
			iar++;
		}
		i++;
	}
	return (array);
}
