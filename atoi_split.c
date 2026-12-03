/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_split.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:47:58 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/03 11:49:53 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char    *substr(char const *s)
{
    char *str;
    size_t i;

    if (!s)
        return (NULL);
    i = 0;
    while (s[i] != ' ')
        i++;
    str = malloc(i + 1);
    if (!str)
        return (NULL);
    i = 0;
    while (s[i] != ' ')
        str[i] = s[i++];
    str[i] = '\0';
    return (str);
}

size_t  count(const char *s)
{
    size_t  i;
    size_t  n;

    i = 0;
    n = 0;
    if (!s)
        return (0);
    while (s[i])
    {
        if ((s[i] < '0' || s[i] > '9') && s[i] != ' ' && s[i] != '+' && s[i] != '-')
            return (0);
        if (s[i] >= '0' && s[i] <= '9' && (s[i + 1] == '+' || s[i + 1] == '-'))
            return (0);
        if ((s[i] == '+' || s[i] == '-') && (s[i + 1] == '+' || s[i + 1] == '-'))
            return (0);
        if (s[i] >= '0' && s[i] <= '9'
                    && (i == 0 || s[i - 1] == ' '
                    || s[i - 1] == '+' || s[i - 1] == '-'))
            n++;
        i++;
    }
    return (n);
}

void    *free_all(char **str, int i)
{
    while (i > 0)
    {
        i--;
        free(str[i]);
    }
    free(str);
    return (NULL);
}

char    **split(char *str)
{
    char**  res;
    size_t      n;
    int         i;

    n = count(str);
    if (n == 0)
        return (NULL);
    res = malloc(sizeof(char *) * (n + 1));
    if (!res)
        return (NULL);
    while (*str)
    {
        while (*str && *str == ' ')
            str++;
        if (!*str)
            break;
        res[i] = substr(str);
        if (!res[i])
            return (free_all(res, i));
        i++;
        while (*str && *str != ' ')
            str++;
    }
    res[i] == NULL;
    return (res);
}

int ft_atoi(char *str)
{
    int i;
    long res;
    int signe;

    i = 0;
    signe = 1;
    res = 0;
    if (str[0] == '-' || str[0] == '+')
    {
        if (str[0] == '-')
            signe = -1;
        i++;
    }
    while (str[i])
    {
        res = (res * 10) + (str[i] - '0');
        i++;
    }
    return (res * signe);
}
