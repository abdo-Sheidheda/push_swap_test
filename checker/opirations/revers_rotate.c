#include "../checker.h"

void    reverse_ratote(t_list **stack)
{
    t_list *move;

     if (!stack || !(*stack) || !(*stack)->next)
        return ;
    move = (*stack);
    while(move->next->next)
    {
        move = move->next;
    }
    move->next->next = (*stack);
    (*stack) = move->next;
    move->next = NULL;
}
void    rra(t_list **stack_a)
{
    reverse_ratote(stack_a);
}
void    rrb(t_list **stack_b)
{
    reverse_ratote(stack_b);
}
void    rrr(t_list **stack_b,t_list **stack_a)
{
    reverse_ratote(stack_a);
    reverse_ratote(stack_b);
}