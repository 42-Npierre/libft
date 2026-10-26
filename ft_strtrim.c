/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 10:21:01 by npierre           #+#    #+#             */
/*   Updated: 2026/10/25 11:31:51 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*strt;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	start = 0;
	end = ft_strlen(s1);
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (end != start && ft_strchr(set, s1[end]))
		end--;
	strt = malloc((end - start + 1) * sizeof(char));
	if (!strt)
		return (NULL);
	while (i < end - start + 1)
	{
		strt[i] = s1[start + i];
		i++;
	}
	strt[i] = '\0';
	return (strt);
}
