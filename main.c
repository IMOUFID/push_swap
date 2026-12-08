/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:46 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/08 12:09:58 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static  int app_flags(char **argv)
{
    int i;
    int j;
    int k;

    j = check_flags(argv[1]);
    if (j == 5)
    {
        k = check_flags(argv[2]);
        if (k >= 1 && k <= 4)
            i = 3;
        else
            i = 2;
    }
    if (j == 0)
        i = 1;
    else
        i = 2;
    return (i);
}

static void    ft_list(t_stack **lst, char ***str)
{
    int i;
    int j;
    int check;

    i = 0;
    check = 0;
    while (str[i])
    {
        j = 0;
        while (str[i][j])
        {
            if (i == 0 && j == 0)
                *lst = ft_lstnew(ft_atoi(str[0][0], &check));
            else
                ft_lstadd_back(lst, ft_atoi(str[i][j], &check));
            if (check == 1)
            {
                ft_lstclear(lst, 0);
                free_all(str, 1);
            }
            j++;
        }
        i++;
    }
    free_all(str, 0);
}

t_stack    *ft_lstnew(int value)
{
    t_stack *node;
    
    node = malloc(sizeof(t_stack));
    if (!node)
        return (node = NULL);
    node->prev = NULL;
    node->next = NULL;
    node->value = value;
    return (node);
}

void    ft_lstadd_back(t_stack **lst, int value)
{
    t_stack *node;
    t_stack *tmp;
    
    node = malloc(sizeof(t_stack));
    if(!node)
        return ;
    tmp = *lst;
    while (tmp->next)
        tmp = tmp->next;
    tmp->next = node;
    node->prev = tmp;
    node->next = NULL;
    node->value = value;
}

int main(int argc, char **argv)
{
    int i;
    int j;
    char ***str;
    t_stack *lst;

    lst = NULL;
    if (argv[1] == NULL)
        return (0);
    i = app_flags(argv);
    j = 0;
    str = malloc(sizeof(char **) * (argc - i + 1));
    if (!str)
        return (1);
    while (i < argc)
    {
        str[j] = split(argv[i]);
        if (str[j] == NULL)
            free_all(str, 1);
        j++;
        i++;
    }
    str[j] = NULL;
    ft_list(&lst, str);
    i = list_index(&lst);
    if (i)
        ft_lstclear(&lst, 1);
    ft_simple(&lst);
    ft_lstclear(&lst, 0);
    return (0);
}
