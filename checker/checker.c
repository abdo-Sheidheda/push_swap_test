#include "checker.h"

int read_lein(char *buffer, int fd)
{
    int read_bayt;
    int i;

    i = 0;
    read_bayt = read(fd, &buffer[i], 1);
    while(read_bayt == 1)
    {
       if(buffer[i] == '\n')
       {
            i++;
            buffer[i] = '\0';
            return (1);
       } 
       else if (i > 3)
       {    
            buffer[i] = '\0';
            return (-1);
       }
       i++;
       read_bayt = read(fd, &buffer[i], 1);
    }
    if(read_bayt == 0 && i > 0)
        return (-1);
    return(read_bayt);
}
int chek_oprartion(t_list **stack_a, t_list **stack_b, char *op)
{
	if (!ft_strcmp(op, "sa\n"))
		sa(stack_a);
	else if (!ft_strcmp(op, "sb\n"))
		sb(stack_b);
	else if (!ft_strcmp(op, "ss\n"))
		sa_sb(stack_a, stack_b);
	else if (!ft_strcmp(op, "pa\n"))
		pa(stack_a, stack_b);
	else if (!ft_strcmp(op, "pb\n"))
		pb(stack_a, stack_b);
	else if (!ft_strcmp(op, "ra\n"))
		ra(stack_a);
	else if (!ft_strcmp(op, "rb\n"))
		rb(stack_b);
	else if (!ft_strcmp(op, "rr\n"))
		rr(stack_b, stack_a);
	else if (!ft_strcmp(op, "rra\n"))
		rra(stack_a);
	else if (!ft_strcmp(op, "rrb\n"))
		rrb(stack_b);
	else if (!ft_strcmp(op, "rrr\n"))
		rrr(stack_b, stack_a);
	else
		return (-1);
	return (0);
}

void read_input(int fd , t_list **stack_a , t_list **stack_b)
{
    char buff[6];
    int count;
    int i;

    i = 1;
    while ( i > 0)
    {
        i = read_lein(buff, fd);
        if (i == 0)
            break;
        if(i == -1 || chek_oprartion(stack_a, stack_b, buff) == -1)
        {
            ft_free_nodes(stack_b);
            ft_print_error(stack_a);
        }
    }
    if (ft_list_sorted(*stack_a) == -1 || (*stack_b) != NULL)
    {
        write(1, "KO\n", 3);
        return ;
    }
    write(1, "OK\n", 3);
    return;
}
int main(int ac, char **av)
{
    t_list *stack_a;
    t_list *stack_b;

    stack_a = NULL;
    stack_b = NULL;// handle if no arg
    ft_parsing_num(ac, av, &stack_a);
    if (ft_list_sorted(stack_a) == 1)
	{
        ft_free_nodes(&stack_a);
		exit(1);
	}
    read_input(0, &stack_a, &stack_b);
    ft_free_nodes(&stack_a);
    ft_free_nodes(&stack_b);
    return (0);
}