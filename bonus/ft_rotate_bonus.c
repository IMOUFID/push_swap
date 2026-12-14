/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 09:56:27 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/13 18:02:21 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_rotate(t_stack **head)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	second = first->next;
	first->next = NULL;
	*head = second;
	last = second;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ft_rotate_a(t_stack **stack_a)
{
	ft_rotate(stack_a);
}

void	ft_rotate_b(t_stack **stack_b)
{
	ft_rotate(stack_b);
}

void	ft_rotate_ab(t_stack **stack_a, t_stack **stack_b)
{
	ft_rotate(stack_a);
	ft_rotate(stack_b);
}
