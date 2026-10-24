/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 13:55:03 by npierre           #+#    #+#             */
/*   Updated: 2026/10/24 17:21:47 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int    main(int c, char **v)
{
    if (c != 3)
        return (0);
    char    *str = ft_strjoin(v[1], v[2]);
    // char    *str2 = substr(v[1], atoi(v[2]), atoi(v[3]));
    int len = ft_strlen(str);
    // int len2 = ft_strlen(str2);
    printf("Ma fonction : %s\n", str);
    // printf("vrai fonction : %s\n", str2);
    printf("taille ma fonction : %d\n", len);
    // printf("taille vrai fonction %d\n", len2);

    free(str);
    // free(str2);
    return (0);
}
