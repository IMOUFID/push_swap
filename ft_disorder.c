/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:57:21 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/12 16:17:53 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(t_stack *lst)
{
	float	disorder;
	float	t_p;
	t_stack	*current;
	t_stack	*runner;

	disorder = 0;
	t_p = 0;
	current = lst;
	while (current != NULL)
	{
		runner = current->next;
		while (runner != NULL)
		{
			t_p++;
			if (current->value > runner->value)
				disorder++;
			runner = runner->next;
		}
		current = current->next;
	}
	if (t_p == 0)
		return (0);
	disorder = disorder / t_p;
	return (disorder);
}

void	print_disorder(float disorder)
{
	int	integer;
	int	decimal;
	int	value;

	value = disorder * 10000;
	integer = value / 100;
	decimal = value % 100;
	write(2, "[bench] disorder: ", 18);
	ft_putnbr_fd(integer, 2);
	write(2, ".", 1);
	if (decimal < 10)
		write(2, "0", 1);
	ft_putnbr_fd(decimal, 2);
	write(2, "%", 1);
	write(2, "\n", 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	char	c;

	nb = n;
	if (nb >= 10)
		ft_putnbr_fd(nb / 10, fd);
	c = nb % 10 + '0';
	write(fd, &c, 1);
}
