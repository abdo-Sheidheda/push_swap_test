/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_sorted.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:26:55 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/30 21:46:57 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_list_sorted(t_list *head)
{
	t_list	*move;
	t_list	*to_comp;
	if (!head)
		return 0;
	move = head;
	to_comp = head->next;
	while (move != NULL && to_comp != NULL)
	{
		if (move->cont > to_comp->cont)
			return (-1);
		move = move->next;
		to_comp = to_comp->next;
	}
	return (1);
}