#include "../checker.h"

void    push_opration(t_list **dst, t_list **src)
{
    t_list *first;

    if(!dst || !src || !(*src))
        return ;
    first = (*src);
    (*src) = (*src)->next;
    first->next = (*dst);
    (*dst) = first;
}
void    pb(t_list **stack_a, t_list **stack_b)
{
    push_opration(stack_b, stack_a);
}
void    pa(t_list **stack_a, t_list **stack_b)
{
    push_opration(stack_a, stack_b);
}