/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 13:55:03 by npierre           #+#    #+#             */
/*   Updated: 2026/10/23 14:18:40 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int    main(int c, char **v)
{
    // char    dst[1] = "A";

    if (c == 3)
    {
        printf("taille : %s\n", ft_strrchr(v[1], atoi(v[2])));
        printf("taille : %s\n", strrchr(v[1], atoi(v[2])));
    }
    return (0);
}
