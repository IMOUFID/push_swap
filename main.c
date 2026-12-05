/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:46 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/05 14:45:31 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack    *ft_lstnew(int value)
{
    t_stack *node;
    
    node = malloc(sizeof(t_stack));
    if (!node)
        return ;
    node->prev = NULL;
    node->next = NULL;
    node->value = value;
    return (node);
}

void    ft_lstadd_back(t_stack **lst, int value)
{
    t_stack *node;
    
    node = malloc(sizeof(t_stack));
    if(!node)
        return ;
    (*lst)->next = node;
    node->prev = *lst;
    node->next = NULL;
    node->value = value;
}

int main(int argc, char **argv)
{
    int i;
    int j;
    int k;
    char ***str;
    t_stack *lst;
    
    j = check_flags(argv[1]);
    if (j == 5)
    {
        i = 3;
    }
    else if (j == 0)
        i = 1;
    else
        i = 2;
    k = 0;
    while (i < argc)
    {
        j = 0;
        str[0][k] = split(argv[i]);
        k++;
        j++;
        if (str[0][k] == NULL)
        {
            while (k > 0)
            {
                free_all(str[0][k], j);
                k--;
            }
            write (1, "Error\n", 5);
            exit;
        }
        i++;
    }
    k = 1;
    while (str[0][k])
    {
        j = 0;
        while (str[0][k][j])
        {
            if (j == 0 && k == 1)
                lst = ft_lstnew(ft_atoi(str[0][k][0]));
            else
                ft_lstadd_back(&lst, ft_atoi(str[0][k][j]));
        }
        k++;
    }
    
}
