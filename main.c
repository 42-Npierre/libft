/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 13:55:03 by npierre           #+#    #+#             */
/*   Updated: 2026/10/29 17:32:02 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>


int	main(void)
{
	char	*str1 = "a";
	t_list	*lst;

	lst = ft_lstnew(str1);
	ft_lstadd_front(&lst, ft_lstnew("a"));
	ft_lstadd_front(&lst, ft_lstnew("b"));
	ft_lstadd_front(&lst, ft_lstnew("c"));
	ft_lstadd_front(&lst, ft_lstnew("d"));
	ft_lstadd_front(&lst, ft_lstnew("e"));
	ft_lstlast(lst);
	printf("lst number: %s\n", (char *)lst->content);
}
