/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:59:42 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/08 12:12:23 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int lst_is_sorted(t_stack *lst)
{
    if (!lst)
        return (1);
    while (lst->next)
    {
        if (lst->index > lst->next->index)
            return (0);
        lst = lst->next;
    }
    return (1);
}

int lst_len(t_stack *lst)
{
    int i;

    i = 0;
    while (lst)
    {
        i++;
        lst = lst->next;
    }
    return (i);
}

void node_to_head(t_stack **lst, int pos, int i, int s)
{
    int len;

    len = lst_len(*lst);
    if (pos <= len / 2)
    {
        while ((*lst)->index != i)
        {
            if (s == 1)
                ft_rotate_a(lst);
            else
                ft_rotate_b(lst);
        }
    }
    else
    {
        while ((*lst)->index != i)
        {
            if (s == 1)
                ft_reverse_ra(lst);
            else
                ft_reverse_rb(lst);
        }
    }
}

void    ft_simple(t_stack **stack_a)
{
    t_stack *stack_b;
    t_stack *head;
    int     len;
    int     i;
    int     pos;

    stack_b = NULL;
    len = lst_len(*stack_a);
    i = 0;
    while (i < len)
    {
        head = *stack_a;
        pos = 0;
        while (head && head->index != i && (++pos))
            head = head->next;
        node_to_head(stack_a, pos, i, 1);
        if (lst_is_sorted(*stack_a))
            break;
        ft_push_b(stack_a, &stack_b);
        i++;
    }
    while (stack_b)
        ft_push_a(stack_a, &stack_b);
}
