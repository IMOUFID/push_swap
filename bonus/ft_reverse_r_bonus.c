/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_r_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:39:31 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/13 18:02:14 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

void	ft_reverse_ra(t_stack **stack_a)
{
	ft_reverse_r(stack_a);
}

void	ft_reverse_rb(t_stack **stack_b)
{
	ft_reverse_r(stack_b);
}

void	ft_reverse_rr(t_stack **stack_a, t_stack **stack_b)
{
	ft_reverse_r(stack_a);
	ft_reverse_r(stack_b);
}
