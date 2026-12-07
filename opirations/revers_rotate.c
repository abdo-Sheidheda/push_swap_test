/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revers_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:07:04 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/03 11:13:15 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	revers_rotate_for_all(t_list **head)
{
	t_list	*move;

	move = *head;
	while (move->next->next !=  NULL)
		move = move->next;
	move->next->next = *head;
	*head = move->next;
	move->next = NULL;
}

void	rra(t_list **head_A, c_list *count)
{
	revers_rotate_for_all(head_A);
	write (1, "rra\n", 4);
	count->rra_count++;
	count->total++;
}

void	rrb(t_list **head_B, c_list *count)
{
	revers_rotate_for_all(head_B);
	write (1, "rrb\n", 4);
	count->rrb_count++;
	count->total++;
}

void	rrr(t_list **head_A, t_list **head_B, c_list *count)
{
	revers_rotate_for_all(head_A);
	revers_rotate_for_all(head_B);
	write (1, "rrr\n", 4);
	count->rrr_count++;
	count->total++;
}