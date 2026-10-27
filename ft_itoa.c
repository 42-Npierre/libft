/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 15:58:05 by npierre           #+#    #+#             */
/*   Updated: 2026/10/27 16:37:17 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdio.h>

static int	intlen(int nb)
{
	int	len;

	len = 0;
	if (nb < 0)
	{
		nb *= -1;
		len++;
	}
	while (nb != 0)
	{
		nb /= 10;
		len++;
	}
	printf ("taille du len: %d\n", len);
	return (len);
}

char	*ft_itoa(int n)
{
	char		*str;
	int			len;

	len = intlen(n);
	if (n == 0)
		return (ft_strdup("0"));
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	if (n < 0)
	{
		n *= -1;
		str[0] = '-';
	}
	while (n >= 10)
	{
		str[len - 1] = (n % 10) + '0';
		n = n / 10;
		len--;
	}
	str[len - 1] = n + '0';
	return (str);
}

// char	*ft_itoa(int n)
// {
// 	char		*str;
// 	int			i;
// 	const int	len = intlen(n);

// 	i = 0;
// 	if (n == 0)
// 		return (ft_strdup("0"));
// 	if (n == -2147483648)
// 		return (ft_strdup("-2147483648"));
// 	str = ft_calloc(len + 1, sizeof(char));
// 	if (!str)
// 		return (NULL);
// 	if (n < 0)
// 	{
// 		n *= -1;
// 		str[0] = '-';
// 	}
// 	while (n >= 10)
// 	{
// 		str[len - i - 1] = (n % 10) + '0';
// 		n = n / 10;
// 		i++;
// 	}
// 	str[len - i - 1] = n + '0';
// 	str[len] = '\0';
// 	return (str);
// }
