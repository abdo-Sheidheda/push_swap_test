/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_one.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:40:42 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/05 14:10:34 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	compute_disorder(t_list	*stakc_A)
{
	double		mistake;
	double		total_pairs;
	t_list		*temp;
	
	mistake = 0;
	total_pairs = 0;
	while (stakc_A)
	{
		temp = stakc_A->next;
		while (temp)
		{
			total_pairs++;
			if (stakc_A->cont > temp->cont)
				mistake++;
			temp = temp->next;
		}
		stakc_A = stakc_A->next;
	}
	return (mistake / total_pairs);
}

void	print_strategy(a_list *algo, t_list *stack_A, double disorder)
{
	if (algo->simple == 1)
		ft_printf("[bench] strategy: Simple / O(n²)\n");
	else if (algo->complex == 1)
		ft_printf("[bench] strategy: Complex / O(n log n)\n");
	else if (algo->medium == 1)
		ft_printf("[bench] strategy: Medium / O(n√n)\n");
	else
	{
		if (disorder< 0.2)
			ft_printf("[bench] strategy: Adaptive / O(n²)\n");
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_printf("[bench] strategy: Adaptive / O(n√n)\n");
		else if (disorder >= 0.5)
			ft_printf("[bench] strategy: Adaptive / O(n log n)\n");
	}
}

void	print_op_count(c_list *count)
{
	ft_printf("[bench] total_ops; %d\n", count->total);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", count->sa_count, 
		count->sb_count, count->ss_count, count->pa_count, count->pb_count);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n", count->ra_count, 
		count->rb_count, count->rr_count, count->rra_count, count->rrb_count, count->rrr_count);
}