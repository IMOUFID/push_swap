/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils2_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:17:10 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/14 10:23:56 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_lstclear(t_stack **lst, int e)
{
	t_stack	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
	if (e)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
}

int	list_index(t_stack **lst)
{
	t_stack	*head;
	t_stack	*tmp;
	size_t	i;
	size_t	j;

	head = *lst;
	while (head)
	{
		tmp = *lst;
		i = 0;
		j = 0;
		while (tmp)
		{
			if (head->value > tmp->value)
				i++;
			if (head->value == tmp->value)
				j++;
			tmp = tmp->next;
		}
		if (j >= 2)
			return (-1);
		head->index = i;
		head = head->next;
	}
	return (0);
}

void	free_all(char ***str, int e)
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
		write(2, "Error\n", 6);
		exit(1);
	}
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
