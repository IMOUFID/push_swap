/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:30:55 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/13 11:59:08 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_bit_index(t_stack *stack_a)
{
	int	size;
	int	bits;
	int	max_index;

	size = ft_lst_size(stack_a);
	max_index = size - 1;
	bits = 0;
	while (max_index > 0)
	{
		bits++;
		max_index >>= 1;
	}
	return (bits);
}

void	ft_complex(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	int	bit;
	int	size;
	int	i;
	int	bits;

	size = ft_lst_size(*stack_a);
	bits = ft_bit_index(*stack_a);
	bit = 0;
	if (lst_is_sorted(*stack_a))
		return ;
	while (bit < bits)
	{
		i = 0;
		while (i < size)
		{
			if ((((*stack_a)->index >> bit) & 1) == 0)
				ft_push_b(stack_a, stack_b, ben_op);
			else
				ft_rotate_a(stack_a, ben_op);
			i++;
		}
		while (*stack_b)
			ft_push_a(stack_a, stack_b, ben_op);
		bit++;
	}
}
