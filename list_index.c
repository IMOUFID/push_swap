/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_index.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:17:10 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/06 18:38:32 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ft_lstclear(t_stack **lst, int e)
{
    t_stack *tmp;
    while (*lst)
    {
        tmp = (*lst)->next;
        free (*lst);
        *lst = tmp;
    }
    if (e)
    {
        write (2, "Error\n", 6);
        exit(1);
    }
}

static int ft_comp(const char *str1, const char *str2)
{
    int i;

    i = 0;
    while (str1[i] && str1[i] == str2[i])
        i++;
    if (str1[i] == '\0' && str2[i] == '\0')
        return (1);
    return (0);
}

int    check_flags(char *argv)
{
    int i;

    i = 0;
    if (ft_comp("--simple", argv))
        i = 1;
    if (ft_comp("--medium", argv))
        i = 2;
    if (ft_comp("--complex", argv))
        i = 3;
    if (ft_comp("--adaptive", argv))
        i = 0;
    if (ft_comp("--bench", argv))
        i = 4;
    return (i);
}

int    list_index(t_stack **lst)
{
    t_stack *head;
    t_stack *tmp;
    size_t  i;
    size_t  j;

    head = *lst;
    while (head)
    {
        tmp = *lst;
        i = 0;
        j = 0;
        while (tmp)
        {
            if(head->value > tmp->value)
                i++;
            if(head->value == tmp->value)
                j++;
            tmp = tmp->next;
        }
        if (j >= 2)
            return (1);
        head->index = i;
        head = head->next;
    }
    return (0);
}

void    free_all(char ***str, int i, int e)
{
    while (i > 0)
    {
        i--;
        free_split(str[i]);
    }
    free (str);
    if (e)
    {
        write (2, "Error\n", 6);
        exit(1);
    }
}
