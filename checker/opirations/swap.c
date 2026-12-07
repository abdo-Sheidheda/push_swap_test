/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:18:57 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 09:56:34 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

void    swap_opertion(t_list **stack)
{
    t_list *first;
    t_list *scound;

    if(!stack || !(*stack) || !(*stack)->next)
        return ;
    first = (*stack);
    scound = first->next;

    first->next = scound->next;
    scound->next = first;
    *stack = scound;
}
void	sa(t_list **stack_a)
{
    swap_opertion(stack_a);
}
void	sb(t_list **stack_b)
{
    swap_opertion(stack_b);
}
void sa_sb(t_list **stack_a, t_list **stack_b)
{
    swap_opertion(stack_a);
    swap_opertion(stack_b);
}