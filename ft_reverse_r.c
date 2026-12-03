/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_r.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:39:31 by imoufid           #+#    #+#             */
/*   Updated: 2026/11/28 13:26:14 by imoufid          ###   ########.fr       */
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
	while (last->next)
		last = last->next;
	first->prev = last;
	penult = last->prev;
	last->prev = NULL;
	last->next = first;
	penult->next = NULL;
	*head = last;
}

void	ft_reverse_ra(t_stack **stack_a)
{
	ft_reverse_r(stack_a);
	write(1, "rra\n", 4);
}

void	ft_reverse_rb(t_stack **stack_b)
{
	ft_reverse_r(stack_b);
	write(1, "rrb\n", 4);
}

void	ft_reverse_rr(t_stack **stack_a, t_stack **stack_b)
{
	if ((!stack_a || !*stack_a || !(*stack_a)->next) || (!stack_b || !*stack_b
			|| !(*stack_b)->next))
		return ;
	ft_reverse_r(stack_a);
	ft_reverse_r(stack_b);
	write(1, "rrr\n", 4);
}
