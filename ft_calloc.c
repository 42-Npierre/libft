/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 18:20:31 by npierre           #+#    #+#             */
/*   Updated: 2026/10/23 18:52:21 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	ptr = malloc(nmemb * size);
	if (!ptr)
	return (NULL);
	if (nmemb == 0 || size == 0)
		return (ptr);
	if ((nmemb * size) > (size_t) - 1)
	return (NULL);
	ft_bzero(ptr, (nmemb * size));
	return (ptr);
}
