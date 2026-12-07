/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:16:22 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/05 14:07:43 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../ft_printf/ft_printf.h"

void	ft_putnbr_test(int num)
{
	char temp;

	if (num > 9)
		ft_putnbr_test(num / 10);
	temp = num % 10 + '0';
	write (2, &temp, 1);
}

void	print_disorder_two(double res)
{
	int	temp;
	int	first;

	temp = res * 10000;
	first = temp / 100;
	ft_putnbr_test(first);
	write (2, ".", 1);
	if (temp % 100 < 10)
	{
		write (2, "0", 1);
		ft_putnbr_test(temp % 100);
	}
	else
		ft_putnbr_test(temp % 100);
	write (2, "%", 1);
	write (2, "\n", 1);
}

void	print_disorder_one(double disorder)
{
	ft_printf("[bench] disorder: ");
	print_disorder_two(disorder);
}

void	ft_do_bench(t_list **stack_A, a_list *algo, c_list *count, double disorder)
{
	print_disorder_one(disorder);
	print_strategy(algo, *stack_A, disorder);
	print_op_count(count);
}
