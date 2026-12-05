/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_index.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:17:10 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/05 11:24:34 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
    if (ft_comp("--simple", argv))
        return (1);
    if (ft_comp("--medium", argv))
        return (2);
    if (ft_comp("--complex", argv))
        return (3);
    if (ft_comp("--adaptive", argv))
        return (4);
    if (ft_comp("--bench", argv))
        return (5);
    return (0);
}

int    list_index(t_stack **lst)
{
    t_stack *head;
    t_stack *tmp;
    size_t  i;
    size_t  j;
    
    // if (!lst || !*lst)
    //     return (0);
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
            return (0);
        head->index = i;
        head = head->next;
    }
    return (1);
}
