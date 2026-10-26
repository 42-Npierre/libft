/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 11:38:39 by npierre           #+#    #+#             */
/*   Updated: 2026/10/26 17:37:07 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	linenumber(char const *s, char c)
{
	int	i;
	int	line;

	line = 0;
	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] != c)
		{
			line++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (line);
}

static char	*strinarray(char const *s, size_t start, size_t end)
{
	size_t	i;
	char	*str;

	i = 0;
	str = ft_calloc(end - start + 1, sizeof(char));
	if (!str)
		return (NULL);
	while (s[i] && start + i != end)
	{
		str[i] = s[start + i];
		i++;
	}
	return (str);
}

static char	**free_all(char **array, size_t	line)
{
	size_t	i;

	i = 0;
	while (i < line)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (NULL);
}


char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	iar;
	size_t	start;
	char	**array;

	i = 0;
	iar = 0;
	array = ft_calloc(linenumber(s, c) + 1, sizeof(char *));
	if (!array)
		return (NULL);
	while (s[i])
	{
		if(s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			array[iar++] = strinarray(s, start, i);
			if (!array[iar])
				return (free_all(array, linenumber(s, c)));
		}
		else
			i++;
	}
	return (array);
}
