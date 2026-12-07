/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_algo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:22:49 by aakhssay          #+#    #+#             */
/*   Updated: 2026/12/05 14:00:32 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int get_max_bits(t_list *stack_a)
{
    int max_index;
    int i;

    if (!stack_a)
        return (0);
    i = 0;
    max_index = (list_size(&stack_a)) - 1;
    while (max_index > 0)
    {
        max_index = max_index >> 1;
        i++;
    }
    return (i);
}

void    sort_three(t_list **stack_a, c_list *count)
{
    int val1;
    int val2;
    int val3;
    if (ft_list_sorted(*stack_a) == 1)
        return ;
    val1 = (*stack_a)->cont;
    val2 = (*stack_a)->next->cont;
    val3 = (*stack_a)->next->next->cont;
    if (val1 > val2 && val1 < val3)
        sa(stack_a, count);
    else if (val1 < val2 && val1 < val3 && val2 > val3)
    {
        sa(stack_a ,count);
        ra(stack_a, count);
    }
    else if (val1 < val2 && val1 > val3 && val2 > val3)
        rra(stack_a, count);
    else if (val1 > val2 && val1 > val3 && val2 < val3 )
        ra(stack_a, count);
    else
    {
        sa(stack_a, count);
        rra(stack_a, count);
    }
}
void     handle_two_three(t_list **stack_a, t_list **stack_b, int size, c_list *count)
{
    if (size == 2)
    {
        if ((*stack_a)->cont > (*stack_a)->next->cont)
            sa(stack_a, count);
    }
    else
        sort_three(stack_a, count);
    exit(1);
}

void    radix_sort(t_list **stack_a, t_list **stack_b, c_list *count)
{
    int i;
    int j;
    int size;
    int max_bit;

    if (!stack_a || !(*stack_a) || !stack_b)
        return ;
    i = 0;
    size = list_size(stack_a);
    if (size == 3 || size == 2)
        handle_two_three(stack_a, stack_b , size, count); 
    index_nodes(*stack_a);
    max_bit = get_max_bits(*stack_a);
    while (i < max_bit)
    {
        j = 0;
        while (j < size)
        {
            if (((*stack_a)->index & (1 << i)) == 0)
                pb(stack_a, stack_b, count);
            else
                ra(stack_a, count);
            j++;
        }
        while (*stack_b)
            pa(stack_a, stack_b, count);
        i++;
    }
}
