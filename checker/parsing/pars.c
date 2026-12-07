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
#include "../checker.h"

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

void	ft_splited_pars(char **res, t_list **head)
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
			return (ft_split_free(res), ft_print_error(head));
		node = ft_newnode(temp);
		if(!node)
			return (ft_print_error(head));
		if (is_node_valid(head, node) == 1)
			ft_node_in_back(head, node);
		else
		{
			free(node);
			ft_split_free(res);
			ft_print_error(head);
		}
		j++;
	}
}
void	ft_print_error(t_list **head)
{
	ft_free_nodes(head);
	write(2,  "Error\n", 6);
	exit(1);
}


void	ft_parsing_num(int ac, char **av, t_list **head)
{
	char	**res;
	int		i;

	i = 1;
	while (i < ac)
	{
		res = ft_split(av[i]);
		if (!res || arg_valide(res) != 1)
		{
			ft_split_free(res);
			ft_print_error(head);
		}
		ft_splited_pars(res, head);
		ft_split_free(res);	
		i++;
	}
}
