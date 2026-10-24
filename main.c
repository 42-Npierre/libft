/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 13:55:03 by npierre           #+#    #+#             */
/*   Updated: 2026/10/24 12:08:59 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int    main()
{
    char    *str = ft_calloc(1, 2);
    char    *str2 = calloc(1, 2);
    int len = ft_strlen(str);
    int len2 = ft_strlen(str2);
    printf("Ma fonction : %s\n", str);
    printf("vrai fonction : %s\n", str2);
    printf("taille ma fonction : %d\n", len);
    printf("taille vrai fonction %d\n", len2);

    free(str);
    free(str2);
    return (0);
}
