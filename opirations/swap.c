/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:18:57 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/03 11:14:34 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	list_size(t_list **head)
{
	int		count;
	t_list	*temp;

	count = 0;
	temp = *head;
	while (temp != NULL)
	{
		temp = temp->next;
		count++;
	}
	return (count);
}

void	swap_for_all(t_list **head)
{
	t_list	*temp;
	t_list	*move;
	
	temp = (*head)->next;
	move = temp->next;
	(*head)->next = move;
	temp->next = *head;
	*head = temp;
}

void	sa(t_list **head_A, c_list *count)
{
	swap_for_all(head_A);
	write (1, "sa\n", 3);
	count->sa_count++;
	count->total++;
}

void	sb(t_list **head_B, c_list *count)
{
	swap_for_all(head_B);
	write (1, "sb\n", 3);
	count->sb_count++;
	count->total++;
}

void	ss(t_list **head_A, t_list **head_B, c_list *count)
{
	swap_for_all(head_A);
	swap_for_all(head_B);
	write (1, "ss\n", 3);
	count->ss_count++;
	count->total++;
}