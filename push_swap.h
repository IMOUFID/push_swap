/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:21:18 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/14 11:13:32 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;
typedef struct s_bench
{
	int				operations;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				bench_mode;
}					t_bench;

void				ft_swap(t_stack **head);
void				ft_swap_a(t_stack **stack_a, t_bench *ben_op);
void				ft_swap_b(t_stack **stack_b, t_bench *ben_op);
void				ft_swap_ab(t_stack **stack_a, t_stack **stack_b,
						t_bench *ben_op);
void				ft_push(t_stack **stack_from, t_stack **stack_to);
void				ft_push_a(t_stack **stack_a, t_stack **stack_b,
						t_bench *ben_op);
void				ft_push_b(t_stack **stack_a, t_stack **stack_b,
						t_bench *ben_op);
void				ft_rotate(t_stack **head);
void				ft_rotate_a(t_stack **stack_a, t_bench *ben_op);
void				ft_rotate_b(t_stack **stack_b, t_bench *ben_op);
void				ft_rotate_ab(t_stack **stack_a, t_stack **stack_b,
						t_bench *ben_op);
void				ft_reverse_r(t_stack **head);
void				ft_reverse_ra(t_stack **stack_a, t_bench *ben_op);
void				ft_reverse_rb(t_stack **stack_b, t_bench *ben_op);
void				ft_reverse_rr(t_stack **stack_a, t_stack **stack_b,
						t_bench *ben_op);
char				**split(char *str);
int					ft_atoi(char *str, int *check);
int					check_flags(char *argv);
int					list_index(t_stack **lst);
void				free_split(char **str);
void				ft_lstclear(t_stack **lst, int e);
void				free_all(char ***str, int e);
void				print_disorder(float disorder);
void				ft_putnbr_fd(int n, int fd);
int					ft_lst_size(t_stack *lst);
float				ft_disorder(t_stack *lst);
t_stack				*ft_lstnew(int value);
int					ft_lstadd_back(t_stack **lst, int value);
int					lst_is_sorted(t_stack *lst);
void				node_to_head_a(t_stack **stack_a, int pos, int i,
						t_bench *ben_op);
void				node_to_head_b(t_stack **stack_b, int pos, int i,
						t_bench *ben_op);
void				ft_simple(t_stack **stack_a, t_stack **b, t_bench *ben_op);
void				ft_print_bench(t_bench *ben_op, int strategy, int db);
void				ft_print_bench_1(t_bench *ben_op);
void				ft_print_strategy(int strategy);
void				ft_complex(t_stack **stack_a, t_stack **stack_b,
						t_bench *ben_op);
int					ft_bit_index(t_stack *stack_a);
void				ft_medium(t_stack **stack_a, t_stack **b, t_bench *ben_op);
int					ft_adaptive(t_stack **a, t_stack **b, t_bench *ben_op);
void				ft_print_adaptive(int strategy);
void				ft_list(t_stack **lst, char ***str);
int					choose_algorithme(t_stack **a, t_stack **b, int strategey,
						t_bench *ben_op);
int					ft_adaptive_2(t_stack **a, t_stack **b, t_bench *ben_op);
void				free_all_2(char ***str, t_stack **lst, int e);
#endif
