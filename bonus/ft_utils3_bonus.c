/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils3_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:03:14 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/13 18:51:49 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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
	if (*lst == NULL)
	{
		*lst = node;
		return (0);
	}
	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = node;
	return (0);
}
