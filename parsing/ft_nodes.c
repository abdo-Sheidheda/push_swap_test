/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nodes.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:50:32 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/25 20:12:25 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list    *ft_newnode(int content)
{
    t_list  *head;

    head = malloc(sizeof(t_list));
    if (!head)
        return (NULL);
    head->cont = content;
    head->next = NULL;
    return (head);
}

void    ft_node_in_back(t_list **lst, t_list *new)
{
    t_list  *temp;

    if (!lst || !new)
        return ;
    if (!*lst)
    {
        *lst = new;
        return ;
    }
    temp = *lst;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = new;
}
