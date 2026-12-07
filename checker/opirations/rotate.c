/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:03:35 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/27 15:46:32 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

void    ratote_opration(t_list **stack)
{
    t_list *move;
    move = (*stack);

    if (!stack || !(*stack) || !(*stack)->next)
        return ;
    while (move->next != NULL)
    {
        move = move->next;
    }
    move->next = (*stack);
    (*stack) = (*stack)->next;
    move->next->next = NULL;
}
void    ra(t_list **stack_a)
{
    ratote_opration(stack_a);
}
void    rb(t_list **stack_b)
{
    ratote_opration(stack_b);
}
void    rr(t_list **stack_b,t_list **stack_a)
{
    ratote_opration(stack_a);
    ratote_opration(stack_b);
}