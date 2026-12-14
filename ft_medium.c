/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:25:12 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/14 16:08:42 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_root(int len)
{
	int	i;

	i = 1;
	while (i <= len / i)
		i++;
	return (i - 1);
}

static void	push_to_stack_a(t_stack **stack_a, t_stack **stack_b,
		t_bench *ben_op)
{
	t_stack	*head;
	int		i;
	int		pos;

	while (*stack_a)
		ft_push_b(stack_a, stack_b, ben_op);
	i = ft_lst_size(*stack_b) - 1;
	while (i >= 0)
	{
		head = *stack_b;
		pos = 0;
		while (head && head->index != i)
		{
			head = head->next;
			pos++;
		}
		node_to_head_b(stack_b, pos, i, ben_op);
		ft_push_a(stack_a, stack_b, ben_op);
		i--;
	}
}

void	ft_medium(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	int		len;
	int		r;
	int		i;

	len = ft_lst_size(*stack_a);
	r = ft_root(len);
	if (lst_is_sorted(*stack_a))
		return ;
	while (r <= len)
	{
		i = 0;
		while (i < ft_root(len))
		{
			if ((*stack_a)->index < r)
			{
				ft_push_b(stack_a, stack_b, ben_op);
				i++;
			}
			else
				ft_rotate_a(stack_a, ben_op);
		}
		r = r + ft_root(len);
	}
	push_to_stack_a(stack_a, stack_b, ben_op);
}
