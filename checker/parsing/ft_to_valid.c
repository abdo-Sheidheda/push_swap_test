/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_to_valid.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:53:58 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/04 22:21:30 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../checker.h"

int arg_valide(char **res)
{
	int	i;
	int	j;

	i = 0;
	if (!res[0])
		return (-1);
	while (res[i])
	{
		j = 0;
		if (res[i][j] == '-' || res[i][j] == '+')
			j++;
		if (res[i][j] == '\0')
			return (-1);
		while (res[i][j])
		{
			if (res[i][j] < '0' || res[i][j] > '9')
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}

int	is_node_valid(t_list **lst, t_list *node)
{
	t_list	*head;
	
	head = *lst;
	while (head != NULL)
	{
		if (head->cont == node->cont)
			return (-1);
		head = head->next;
	}
	return (1);
}

