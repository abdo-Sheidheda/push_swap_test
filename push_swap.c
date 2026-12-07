/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:02:58 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/05 13:55:46 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

c_list    *init_count(void)
{
	c_list *count;

	count = malloc(sizeof(c_list));
	if (!count)
		return (NULL);
    count->sa_count = 0;
    count->sb_count = 0;
    count->ss_count = 0;
    count->ra_count = 0;
    count->rb_count = 0;
    count->rr_count = 0;
    count->rra_count = 0;
    count->rrb_count = 0;
    count->rrr_count = 0;
    count->pa_count = 0;
    count->pb_count = 0;
    count->total = 0;
	return (count);
}
a_list *init_algo(void)
{
	a_list	*algo;
	
	algo = malloc(sizeof(a_list));
	if (!algo)
		return (NULL);
	algo->adaptive = 0;
	algo->bench = 0;
	algo->complex = 0;
	algo->medium = 0;
	algo->simple = 0;
	return (algo);
}

void	ft_do_algo(t_list **stack_A, t_list **stack_B, c_list *count, double disorder, a_list	*algo)
{
	if (algo->simple == 1)
		selectionn_sort(stack_A, stack_B, count);
	else if (algo->medium == 1)
		chunk_algo(stack_A, stack_B, count);
	else if (algo->complex == 1)
		radix_sort(stack_A, stack_B, count);
	else
	{
		if (disorder < 0.2)
			selectionn_sort(stack_A, stack_B, count);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_algo(stack_A, stack_B, count);
		else if (disorder >= 0.5)
			radix_sort(stack_A, stack_B, count);
	}
	if (algo->bench == 1)
		ft_do_bench(stack_A, algo, count, disorder);
}

int main(int argc, char **argv)
{
	t_list	*stack_A;
	t_list	*stack_B;
	c_list	*count;
	a_list	*algo;
	double	disorder;

	stack_A = NULL;
	stack_B = NULL;
	count = init_count();
	algo = init_algo();
	ft_parsing_num(argc, argv, &stack_A, algo, count);
	// dont forget to add frre clist and algo
	if (ft_list_sorted(stack_A) == 1)
	{
		ft_free(count, algo, &stack_A);
		exit(1);
	}
	 // and this if list sorted
	disorder = compute_disorder(stack_A);
	ft_do_algo(&stack_A, &stack_B, count, disorder, algo);
	//ft_free(count, algo, &stack_A);
	// while(stack_A)
	// {
	// 	printf("%d\n", stack_A->cont);
	// 	stack_A = stack_A->next;
	// }
	return (0);
}