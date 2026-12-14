/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_r.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:39:31 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/12 13:49:47 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_r(t_stack **head)
{
	t_stack	*first;
	t_stack	*last;
	t_stack	*penult;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	last = *head;
	penult = *head;
	while (last->next)
		last = last->next;
	while (penult->next->next)
		penult = penult->next;
	last->next = first;
	penult->next = NULL;
	*head = last;
}

void	ft_reverse_ra(t_stack **stack_a, t_bench *ben_op)
{
	ft_reverse_r(stack_a);
	if (stack_a && *stack_a && (*stack_a)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->rra++;
		write(1, "rra\n", 4);
	}
}

void	ft_reverse_rb(t_stack **stack_b, t_bench *ben_op)
{
	ft_reverse_r(stack_b);
	if (stack_b && *stack_b && (*stack_b)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->rrb++;
		write(1, "rrb\n", 4);
	}
}

void	ft_reverse_rr(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	if ((!stack_a || !*stack_a || !(*stack_a)->next) || (!stack_b || !*stack_b
			|| !(*stack_b)->next))
		return ;
	ft_reverse_r(stack_a);
	ft_reverse_r(stack_b);
	ben_op->operations++;
	ben_op->rrr++;
	write(1, "rrr\n", 4);
}
