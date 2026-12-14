/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:46 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/14 11:49:47 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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

static char	***get_arg(int argc, char **argv, int i)
{
	int		j;
	char	***str;

	j = 0;
	str = malloc(sizeof(char **) * (argc - i + 1));
	if (str == NULL)
		return (NULL);
	while (i < argc)
	{
		str[j] = split(argv[i]);
		if (str[j] == NULL)
			free_all(str, 1);
		i++;
		j++;
	}
	str[j] = NULL;
	return (str);
}

static int	ft_creat_line(t_stack **a, t_stack **b)
{
	char	*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		if (ft_check_instruction(line, a, b) == 0)
		{
			write(2, "Error\n", 6);
			ft_lstclear(a, 0);
			ft_lstclear(b, 0);
			free(line);
			get_next_line(-1);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	char	***str;
	t_stack	*a;
	t_stack	*b;

	b = NULL;
	if (argc == 1)
		return (0);
	a = NULL;
	str = get_arg(argc, argv, 1);
	if (str == NULL)
		return (1);
	ft_list(&a, str);
	if (list_index(&a))
		ft_lstclear(&a, 1);
	if (ft_creat_line(&a, &b) == 0)
		return (1);
	if (ft_sorted(a, b) == 1)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_lstclear(&a, 0);
	ft_lstclear(&b, 0);
	return (0);
}
