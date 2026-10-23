/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 13:55:03 by npierre           #+#    #+#             */
/*   Updated: 2026/10/23 15:53:27 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int    main(int c, char **v)
{
    char    *str = ft_memchr(v[1], atoi(v[2]), atoi(v[3]));
    char    *str2 =memchr(v[1], atoi(v[2]), atoi(v[3]));
if (c == 4)
    {
        printf("taille : %s\n", str);
        printf("taille : %s\n", str2);
    }
    return (0);
}
