/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:46 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/14 10:07:11 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	app_flags(int argc, char **argv, int *bench_mode)
{
	int	j;

	j = check_flags(argv[1]);
	if (argc == 2 && j >= 0 && j <= 4)
		return (2);
	if (j == 4)
	{
		*bench_mode = 1;
		j = check_flags(argv[2]);
		if (j >= 0 && j <= 3)
			return (3);
		return (2);
	}
	else if (j >= 0 && j <= 3)
	{
		j = check_flags(argv[2]);
		if (j == 4)
		{
			*bench_mode = 1;
			return (3);
		}
		return (2);
	}
	return (1);
}

static int	get_strategy(char **argv)
{
	int	strategy;

	strategy = check_flags(argv[1]);
	if (strategy == 4)
		strategy = check_flags(argv[2]);
	return (strategy);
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

static void	ft_flags(t_stack **a, t_stack **b, t_bench *ben_op, char **argv)
{
	float	ad;
	float	d;
	int		strategy;

	ad = -2;
	if (ben_op->bench_mode)
		d = (ft_disorder(*a));
	strategy = get_strategy(argv);
	if (strategy == -1 || strategy == 0)
	{
		if (ft_lst_size(*a) <= 5)
			ad = ft_adaptive_2(a, b, ben_op);
		else
			ad = ft_adaptive(a, b, ben_op);
	}
	if (choose_algorithme(a, b, strategy, ben_op) && ben_op->bench_mode)
	{
		print_disorder(d);
		ft_print_bench(ben_op, strategy, ad);
	}
}

int	main(int argc, char **argv)
{
	int		i;
	char	***str;
	t_stack	*a;
	t_bench	ben_op;
	t_stack	*b;

	ben_op = (t_bench){0};
	b = NULL;
	if (argc <= 1)
		return (0);
	a = NULL;
	i = app_flags(argc, argv, &ben_op.bench_mode);
	if (i >= argc)
		return (0);
	str = get_arg(argc, argv, i);
	if (str == NULL)
		return (1);
	ft_list(&a, str);
	if (list_index(&a))
		ft_lstclear(&a, 1);
	ft_flags(&a, &b, &ben_op, argv);
	ft_lstclear(&a, 0);
	return (0);
}
