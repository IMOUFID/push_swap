/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:19:22 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/08 11:39:41 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int ft_root(int len)
{
    int i;

    i = 1;
    while (i <= len / i)
        i++;
    return (i - 1);
}

static void push_to_stack_a(t_stack **stack_a, t_stack **stack_b)
{
    t_stack *head;
    int     i;
    int     pos;

    while (*stack_a)
        ft_push_b(stack_a, stack_b);
    i = lst_len(*stack_b) - 1;
    while (i >= 0)
    {
        head = *stack_b;
        pos = 0;
        while (head && head->index != i)
        {
            head = head->next;
            pos++;
        }
        node_to_head(stack_b, pos, i, 2);
        ft_push_a(stack_a, stack_b);
        i--;
    }
}

void    ft_medium(t_stack **stack_a)
{
    t_stack *stack_b;
    t_stack *head;
    int     len;
    int     pos;
    int     r;
    int     i;
    int     rr;

    len = lst_len(*stack_a);
    r = ft_root(len);
    stack_b = NULL;
    rr = r;
    while (rr <= len)
    {
        i = 0;
        while (i < r)
        {
            head = *stack_a;
            pos = 0;
            while (head && head->index >= rr && (++pos))
                head = head->next;
            node_to_head(stack_a, pos, head->index, 1);
            ft_push_b(stack_a, &stack_b);
            i++;
        }
        rr = rr + r;
    }
    push_to_stack_a(stack_a, &stack_b);
}
