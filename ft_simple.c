/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:34:48 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/14 11:17:26 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	lst_is_sorted(t_stack *lst)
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

int	ft_lst_size(t_stack *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

void	node_to_head_a(t_stack **lst, int pos, int i, t_bench *ben_op)
{
	int	len;

	len = ft_lst_size(*lst);
	if (pos <= len / 2)
	{
		while ((*lst) && (*lst)->index != i)
			ft_rotate_a(lst, ben_op);
	}
	else
	{
		while ((*lst) && (*lst)->index != i)
			ft_reverse_ra(lst, ben_op);
	}
}

void	ft_simple(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	t_stack	*head;
	int		len;
	int		i;
	int		pos;

	len = ft_lst_size(*stack_a);
	i = 0;
	while (i < len)
	{
		head = *stack_a;
		pos = 0;
		while (head && head->index != i && (++pos))
			head = head->next;
		node_to_head_a(stack_a, pos, i, ben_op);
		if (lst_is_sorted(*stack_a))
			break ;
		ft_push_b(stack_a, stack_b, ben_op);
		i++;
	}
	while (*stack_b)
		ft_push_a(stack_a, stack_b, ben_op);
}
