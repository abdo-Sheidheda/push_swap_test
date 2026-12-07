/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_to_be_free.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:47:37 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/05 13:47:03 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_free_nodes(t_list **head)
{
	t_list *temp;
	
	if (!*head)
		return ;
	while (*head != NULL)
	{
		temp = (*head)->next;
		free(*head);
		*head = temp;
	}
}

void	ft_split_free(char **str)
{
	int	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}
void ft_free_bench(c_list *bench, a_list *algo)
{
	free(bench);
	free(algo);
}
void ft_free(c_list *bench, a_list *algo, t_list **head)
{
	ft_free_bench(bench, algo);
	ft_free_nodes(head);
}

