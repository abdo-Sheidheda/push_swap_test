/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:49:12 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/12/04 22:25:31 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	splited_len(char **res)
{
	int	i;

	if (!res)
		return (0);
	i = 0;
	while (res[i])
		i++;
	return (i);
}

void	ft_splited_pars(char **res, t_list **head, c_list *bench,a_list *algo )
{
	int		len;
	long	temp;
	t_list	*node;
	int		j;
	
	j = 0;
	len = splited_len(res);
	while (j < len)
	{
		temp = ft_atoi(res[j]);
		if (temp > 2147483647 || temp < -2147483648) // eror and free
			return (ft_split_free(res), ft_print_error(bench, algo, head));
		node = ft_newnode(temp);
		if(!node)
			return (ft_print_error(bench, algo, head));/// dont forget if alction fail add free and chek it if null
		if (is_node_valid(head, node) == 1)
			ft_node_in_back(head, node);
		else
		{
			free(node);
			ft_split_free(res);
			ft_print_error(bench, algo, head);
		}
		j++;
	}
}
void	ft_print_error(c_list *bench, a_list *algo, t_list **head)
{
	ft_free(bench, algo, head);
	write(2,  "Error\n", 6);
	exit(1);
}

void	ft_check_flags(char **argv, int *index, a_list *algo, c_list *bench)
{
	if (ft_is_flags(argv[1]) == 1)
	{
		holde_algo(algo, argv[1]);
		(*index)++;
	}
		
	if (ft_is_flags(argv[2]) == 1)
	{
		holde_algo(algo, argv[2]);
		if (ft_strcmp(argv[1], argv[2]) == 0)
			ft_print_error(bench, algo, NULL);
		if (ft_group_algo(argv[1]) == ft_group_algo(argv[2]))
			ft_print_error(bench , algo , NULL);
		(*index)++;
	}
}

void	ft_parsing_num(int ac, char **av, t_list **head, a_list *algo, c_list *bench)
{
	char	**res;
	int		i;

	i = 1;
	ft_check_flags(av, &i, algo, bench);
	while (i < ac)
	{
		res = ft_split(av[i]);
		if (!res || arg_valide(res) != 1)
		{
			ft_split_free(res); // free algo and bench i ex
			ft_print_error(bench, algo, head);
		}
		ft_splited_pars(res, head, bench, algo);
		ft_split_free(res);	
		i++;
	}
}
