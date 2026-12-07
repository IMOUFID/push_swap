/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:59:42 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/07 18:52:44 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int lst_is_sorted(t_stack *lst)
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

static int lst_len(t_stack *lst)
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
        while (head && head->index != i)
        {
            head = head->next;
            pos++;
        }
        if (pos <= len / 2)
        {
            while ((*stack_a)->index != i)
                ft_rotate_a(stack_a);
        }
        else
        {
            while ((*stack_a)->index != i)
                ft_reverse_ra(stack_a);
        }
        if (lst_is_sorted(*stack_a))
            break;
        ft_push_b(stack_a, &stack_b);
        i++;
    }
    while (stack_b)
        ft_push_a(stack_a, &stack_b);
}
