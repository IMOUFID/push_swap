/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:03:14 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/14 10:05:59 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_lstnew(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->value = value;
	return (node);
}

int	ft_lstadd_back(t_stack **lst, int value)
{
	t_stack	*node;
	t_stack	*tmp;

	node = ft_lstnew(value);
	if (!node)
		return (1);
	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = node;
	return (0);
}

static void	ft_check_node(t_stack **lst, char ***str, int i, int j)
{
	int	l;
	int	check;

	check = 0;
	l = ft_lstadd_back(lst, ft_atoi(str[i][j], &check));
	if (check == 1 || l == 1)
	{
		ft_lstclear(lst, 0);
		free_all(str, 1);
	}
}

void	ft_list(t_stack **lst, char ***str)
{
	int	i;
	int	j;
	int	check;

	i = 0;
	check = 0;
	while (str[i])
	{
		j = 0;
		while (str[i][j])
		{
			if (i == 0 && j == 0)
			{
				*lst = ft_lstnew(ft_atoi(str[0][0], &check));
				if (check == 1 || !*lst)
					free_all_2(str, lst, 1);
			}
			else
				ft_check_node(lst, str, i, j);
			j++;
		}
		i++;
	}
	free_all(str, 0);
}

void	node_to_head_b(t_stack **stack_b, int pos, int i, t_bench *ben_op)
{
	int	len;

	len = ft_lst_size(*stack_b);
	if (pos <= len / 2)
	{
		while ((*stack_b)->index != i && (*stack_b))
			ft_rotate_b(stack_b, ben_op);
	}
	else
	{
		while ((*stack_b)->index != i && (*stack_b))
			ft_reverse_rb(stack_b, ben_op);
	}
}
