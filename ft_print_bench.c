/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_bench.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:57:07 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/12 17:07:16 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_print_bench(t_bench *ben_op, int strategy, int db)
{
	if (db != -2)
		ft_print_adaptive(db);
	else
		ft_print_strategy(strategy);
	write(2, "\n", 1);
	write(2, "[bench] total_ops: ", 19);
	ft_putnbr_fd(ben_op->operations, 2);
	write(2, "\n", 1);
	write(2, "[bench] sa: ", 12);
	ft_putnbr_fd(ben_op->sa, 2);
	write(2, " sb: ", 5);
	ft_putnbr_fd(ben_op->sb, 2);
	write(2, " ss: ", 5);
	ft_putnbr_fd(ben_op->ss, 2);
	write(2, " pa: ", 5);
	ft_putnbr_fd(ben_op->pa, 2);
	write(2, " pb: ", 5);
	ft_putnbr_fd(ben_op->pb, 2);
	write(2, "\n", 1);
	ft_print_bench_1(ben_op);
	write(2, "\n", 1);
}

void	ft_print_bench_1(t_bench *ben_op)
{
	write(2, "[bench] ra: ", 12);
	ft_putnbr_fd(ben_op->ra, 2);
	write(2, " rb: ", 5);
	ft_putnbr_fd(ben_op->rb, 2);
	write(2, " rr: ", 5);
	ft_putnbr_fd(ben_op->rr, 2);
	write(2, " rra: ", 6);
	ft_putnbr_fd(ben_op->rra, 2);
	write(2, " rrb: ", 6);
	ft_putnbr_fd(ben_op->rrb, 2);
	write(2, " rrr: ", 6);
	ft_putnbr_fd(ben_op->rrr, 2);
}

void	ft_print_strategy(int strategy)
{
	if (strategy == 1)
		write(2, "[bench] strategy: simple / O(n^2)", 33);
	else if (strategy == 2)
		write(2, "[bench] strategy: medium / O(n√n)", 35);
	else if (strategy == 3)
		write(2, "[bench] strategy: complex / O(n log n)", 38);
}
