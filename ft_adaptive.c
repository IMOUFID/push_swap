/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:27:33 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/13 16:02:32 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_adaptive(t_stack **a, t_stack **b, t_bench *ben_op)
{
	float	disorder;

	disorder = ft_disorder(*a);
	if (disorder < 0.2)
	{
		ft_simple(a, b, ben_op);
		return (1);
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		ft_medium(a, b, ben_op);
		return (2);
	}
	else if (disorder >= 0.5)
	{
		ft_complex(a, b, ben_op);
		return (3);
	}
	return (0);
}

int	ft_adaptive_2(t_stack **a, t_stack **b, t_bench *ben_op)
{
	float	disorder;

	disorder = ft_disorder(*a);
	if (disorder < 0.2)
	{
		ft_simple(a, b, ben_op);
		return (1);
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		ft_simple(a, b, ben_op);
		return (2);
	}
	else if (disorder >= 0.5)
	{
		ft_simple(a, b, ben_op);
		return (3);
	}
	return (0);
}

void	ft_print_adaptive(int strategy)
{
	if (strategy == 1)
		write(2, "[bench] strategy: Adaptive / O(n^2)", 35);
	else if (strategy == 2)
		write(2, "[bench] strategy: Adaptive / O(n√n)", 37);
	else if (strategy == 3)
		write(2, "[bench] strategy: Adaptive / O(n log n)", 39);
}
