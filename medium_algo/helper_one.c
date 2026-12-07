/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_one.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:10:55 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/03 10:40:42 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	index_nodes(t_list *stack_A)
{
	t_list	*current;
	t_list 	*move;
	int		i;
  
	current = stack_A;
	while (current)
	{
		i = 0;
		move = stack_A;
		while (move)
		{
			if (move->cont < current->cont)
				i++;
			move = move->next;
		}
		current->index = i;
		current = current->next;
	}
}

int	ft_find_square_root(int num)
{
	int i;
	
	i = 0;
	while (i * i <= num)
		i++;
	return (i - 1);
}

int	ft_find_big_num(t_list *stack_B, int list_len)
{
	t_list	*move;
	int		i;
	
	i = 0;
	move = stack_B;
	while (move)
	{
		if (move->index == list_len - 1)
			return (i);
		i++;
		move = move->next;
	}
	return (i);
}