/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_flags.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 15:06:12 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/04 15:48:24 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../checker.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	
	if (!s1 || !s2)
        return (1);
	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char )s2[i]);
}
