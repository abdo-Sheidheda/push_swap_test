#ifndef CHECKER_H
#define CHECKER_H

# include <unistd.h>
# include <stddef.h>
# include <fcntl.h>
# include <stdio.h>
#include <stdlib.h>

typedef struct parsing
{
    int             cont;
    int             index;
    struct parsing  *next;
} t_list;


// parsing
long    ft_atoi(char *str);
char    **ft_split(char *str);
t_list  *ft_newnode(int content);
void    ft_node_in_back(t_list **lst, t_list *new);
void	ft_parsing_num(int ac, char **av, t_list **head);
int		arg_valide(char **agv);
int		is_node_valid(t_list **lst, t_list *node);
void	ft_free_nodes(t_list **head);
void	ft_split_free(char **str);
void	ft_splited_pars(char **res, t_list **head);
int		ft_strcmp(char *s1, char *s2);
int		ft_list_sorted(t_list *head);
void	ft_print_error(t_list **head);
int		list_size(t_list *head);

// opirations :
void    swap_opertion(t_list **stack);
void    sa(t_list **stack_a);
void	sb(t_list **stack_b);
void    sa_sb(t_list **stack_a, t_list **stack_b);
void    push_opration(t_list **dst, t_list **src);
void    pb(t_list **stack_a, t_list **stack_b);
void    pa(t_list **stack_a, t_list **stack_b);
void    ratote_opration(t_list **stack);
void    ra(t_list **stack_a);
void    rb(t_list **stack_b);
void    rr(t_list **stack_b,t_list **stack_a);
void    reverse_ratote(t_list **stack);
void    rra(t_list **stack_a);
void    rrb(t_list **stack_b);
void    rrr(t_list **stack_b,t_list **stack_a);
int     ft_list_sorted(t_list *head);

#endif