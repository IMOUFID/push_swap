/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_split.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:47:58 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/06 19:34:56 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char    *substr(char const *s)
{
    char *str;
    size_t i;

    if (!s)
        return (NULL);
    i = 0;
    while (s[i] && s[i] != ' ')
        i++;
    str = malloc(i + 1);
    if (!str)
        return (NULL);
    i = 0;
    while (s[i] && s[i] != ' ')
    {
        str[i] = s[i];
        i++;
    }
    str[i] = '\0';
    return (str);
}

static size_t  count(const char *s)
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
        if ((s[i] == '+' || s[i] == '-') && (s[i + 1] < '0' || s[i + 1] > '9'))
            return (0);
        if (s[i] >= '0' && s[i] <= '9'
                    && (i == 0 || s[i - 1] == ' '
                    || s[i - 1] == '+' || s[i - 1] == '-'))
            n++;
        i++;
    }
    return (n);
}

void    free_split(char **str)
{
    int i;

    i = 0;
    while (str[i])
    {
        free(str[i]);
        i++;
    }
    free(str);
}

char    **split(char *str)
{
    char**  res;
    size_t      i;

    i = count(str);
    if (i == 0)
        return (NULL);
    res = malloc(sizeof(char *) * (i + 1));
    if (!res)
        return (NULL);
    i = 0;
    while (*str)
    {
        while (*str && *str == ' ')
            str++;
        if (!*str)
            break;
        res[i] = substr(str);
        if (!res[i])
            return (free_split(res), NULL);
        i++;
        while (*str && *str != ' ')
            str++;
    }
    res[i] = NULL;
    return (res);
}

int ft_atoi(char *str, int *check)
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
        if (i == 11)
            *check = 1;
        i++;
    }
    res = res * signe;
    if (res > 2147483647 || res < -2147483648)
        *check = 1;
    return (res);
}
