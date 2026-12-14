/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:53:42 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/13 18:51:22 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	if (s1[i] == '\0' && s2[i] == '\0')
		return (0);
	return (1);
}

int	ft_check_instruction(char *line, t_stack **a, t_stack **b)
{
	if (ft_strcmp(line, "sa\n") == 0)
		ft_swap_a(a);
	else if (ft_strcmp(line, "sb\n") == 0)
		ft_swap_b(b);
	else if (ft_strcmp(line, "ss\n") == 0)
		ft_swap_ab(a, b);
	else if (ft_strcmp(line, "pa\n") == 0)
		ft_push_a(a, b);
	else if (ft_strcmp(line, "pb\n") == 0)
		ft_push_b(a, b);
	else if (ft_strcmp(line, "ra\n") == 0)
		ft_rotate_a(a);
	else if (ft_strcmp(line, "rb\n") == 0)
		ft_rotate_b(b);
	else if (ft_strcmp(line, "rr\n") == 0)
		ft_rotate_ab(a, b);
	else if (ft_strcmp(line, "rra\n") == 0)
		ft_reverse_ra(a);
	else if (ft_strcmp(line, "rrb\n") == 0)
		ft_reverse_rb(b);
	else if (ft_strcmp(line, "rrr\n") == 0)
		ft_reverse_rr(a, b);
	else
		return (0);
	return (1);
}

int	ft_sorted(t_stack *a, t_stack *b)
{
	if (b)
		return (0);
	while (a && a->next)
	{
		if (a->index > a->next->index)
			return (0);
		a = a->next;
	}
	return (1);
}
