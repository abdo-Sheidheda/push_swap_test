/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:10:06 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/03 11:16:54 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	to_do_rb(t_list **head_A, int pos, c_list *count)
{
	int	temp;
	
	temp = 0;
	while (temp < pos)
	{
		rb(head_A, count);
		temp++;
	}
}

void to_do_rrb(t_list **head_A, int pos, int list_len, c_list *count)
{
	int	temp;

	temp = 0;
	while (temp < list_len - pos)
	{
		rrb(head_A, count);
		temp++;
	}
}

void	chunk_algo(t_list **stack_A, t_list **stack_B, c_list *count)
{
	int 	i;
	int		group;
	int		list_len;
	int		pos;
	
	index_nodes(*stack_A);
	group = ft_find_square_root(list_size(stack_A));
	i = 0;
	while (*stack_A)
	{
		if ((*stack_A)->index <= i)
		{
			pb(stack_A, stack_B, count);
			rb(stack_B, count);
			i++;
		}
		else if ((*stack_A)->index <= group + i)
		{
			pb(stack_A, stack_B, count);
			i++;
		}
		else
			ra(stack_A, count);
	}
	while (*stack_B)
	{
		list_len = list_size(stack_B);
		pos = ft_find_big_num(*stack_B, list_len);
		if (pos <= list_len / 2)
			to_do_rb(stack_B, pos, count);
		else
			to_do_rrb(stack_B, pos, list_len, count);
		pa(stack_A, stack_B, count);
	}
}
