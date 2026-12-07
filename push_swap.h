/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:10:15 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/05 14:08:05 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <unistd.h>
# include <stdint.h>

typedef struct push_swap
{
    int          	   cont;
	int					index;
    struct push_swap	*next;
} t_list;


typedef struct count_op
{
	int	sa_count;
	int sb_count;
	int ss_count;
	int ra_count;
	int rb_count;
	int rr_count;
	int rra_count;
	int rrb_count;
	int rrr_count;
	int pa_count;
	int pb_count;
	int total;
}	c_list;

typedef struct algo_op
{
	int		simple;
	int 	medium;
	int 	complex;
	int		adaptive;
	int 	bench;
}	a_list;

// parsing :
#include "ft_printf/ft_printf.h"
long    ft_atoi(char *str);
char    **ft_split(char *str);
t_list  *ft_newnode(int content);
void    ft_node_in_back(t_list **lst, t_list *new);
void	ft_parsing_num(int ac, char **av, t_list **head, a_list *algo, c_list *bench);
int		arg_valide(char **agv);
int		is_node_valid(t_list **lst, t_list *node);
void	ft_free_nodes(t_list **head);
void	ft_split_free(char **str);
void	ft_splited_pars(char **res, t_list **head, c_list *bench,a_list *algo );
int		ft_is_flags(char *arg);
int		ft_strcmp(char *s1, char *s2);
int		ft_group_algo(char *str);
int		ft_list_sorted(t_list *head);
void	ft_print_error(c_list *bench, a_list *algo, t_list **head);
int		list_size(t_list **head);
void	ft_free(c_list *bench, a_list *algo, t_list **head);

// opirations :
int		list_size(t_list **head);
void	sa(t_list **head_A, c_list *count);
void	sb(t_list **head_B, c_list *count);
void	ss(t_list **head_A, t_list **head_B, c_list *count);
void	ra(t_list **head_A, c_list *count);
void	rb(t_list **head_B, c_list *count);
void	rr(t_list **head_A, t_list **head_B, c_list *count);
void	rra(t_list **head_A, c_list *count);
void	rrb(t_list **head_B, c_list *count);
void	rrr(t_list **head_A, t_list **head_B, c_list *count);
void	pa(t_list **head_A, t_list **head_B, c_list *count);
void	pb(t_list **head_A, t_list **head_B, c_list *count);

// selection sort (simple algo) :
int		find_min_num(t_list *head);
int		find_min_position(t_list *head, int min);
void	selectionn_sort(t_list **head_A, t_list **head_B, c_list *count);

// chunk sort (meduim algo) :
void	index_nodes(t_list *stack_A);
int		ft_find_square_root(int num);
void	chunk_algo(t_list **stack_A, t_list **stack_B, c_list *count);
int		ft_find_big_num(t_list *stack_B, int list_len);

// bench :
double	compute_disorder(t_list	*stakc_A);
void	print_strategy(a_list *algo, t_list *stack_A, double disorder);
void	print_disorder_two(double res);
void	print_op_count(c_list *count);
void	ft_do_bench(t_list **stack_A, a_list *algo, c_list *count, double disorder);
void	print_disorder_two(double res);
a_list *init_algo(void);
char	ft_which_algo(char *argv);
void	holde_algo(a_list	*algo, char *argv);
void	ft_do_algo(t_list **stack_A, t_list **stack_B, c_list *count, double disorder, a_list *algo);

// radix sort
void    radix_sort(t_list **stack_a, t_list **stack_b, c_list *count);

#endif