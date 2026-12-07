/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_one.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:06:39 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/28 18:46:42 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_min_num(t_list *head)
{
	t_list *move;
	int		min;

	move = head->next;
	min = head->cont;
	while (move != NULL)
	{
		if (min > move->cont)
			min = move->cont;
		move = move->next;
	}
	return (min);
}

int	find_min_position(t_list *head, int min)
{
	int		pos;
	t_list *move;
	
	move = head;
	pos = 0;
	while (move != NULL)
	{
		if (move->cont == min)
			return (pos);
		move = move->next;
		pos++;
	}
	return (pos);
}
