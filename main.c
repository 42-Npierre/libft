/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 13:55:03 by npierre           #+#    #+#             */
/*   Updated: 2026/10/23 18:58:09 by npierre          ###   ########.fr       */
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
        printf("Ma fonction : %s\n", str);
        printf("vrai fonction : %s\n", str2);

    return (0);
}
