/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_choose_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:33:33 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/14 11:00:48 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	choose_algorithme(t_stack **a, t_stack **b, int strategey, t_bench *ben_op)
{
	if (strategey == 1)
		ft_simple(a, b, ben_op);
	else if (strategey == 2)
		ft_medium(a, b, ben_op);
	else if (strategey == 3)
		ft_complex(a, b, ben_op);
	return (1);
}

void	free_all_2(char ***str, t_stack **lst, int e)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free_split(str[i]);
		i++;
	}
	free(str);
	if (e)
	{
		ft_lstclear(lst, 1);
	}
}
