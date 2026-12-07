/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:03:35 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/03 11:13:42 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_for_all(t_list **head)
{
	t_list	*temp;
	
	temp = *head;
	while (temp->next)
		temp = temp->next;
	temp->next = *head;
	*head = (*head)->next;
	temp->next->next = NULL;
}

void	ra(t_list **head_A, c_list *count)
{
	rotate_for_all(head_A);
	write (1, "ra\n", 3);
	count->ra_count++;
	count->total++;
}

void	rb(t_list **head_B, c_list *count)
{
	rotate_for_all(head_B);
	write (1, "rb\n", 3);
	count->rb_count++;
	count->total++;
}

void	rr(t_list **head_A, t_list **head_B, c_list *count)
{
	rotate_for_all(head_A);
	rotate_for_all(head_B);
	write (1, "rr\n", 3);
	count->rr_count++;
	count->total++;
}