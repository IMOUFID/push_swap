/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 06:21:18 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/08 10:40:41 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*prev;
	struct s_stack	*next;
}					t_stack;

void				ft_swap(t_stack **head);
void				ft_swap_a(t_stack **stack_a);
void				ft_swap_b(t_stack **stack_b);
void				ft_swap_ab(t_stack **stack_a, t_stack **stack_b);
void				ft_push(t_stack **stack_from, t_stack **stack_to);
void				ft_push_a(t_stack **stack_a, t_stack **stack_b);
void				ft_push_b(t_stack **stack_a, t_stack **stack_b);
void				ft_rotate(t_stack **head);
void				ft_rotate_a(t_stack **stack_a);
void				ft_rotate_b(t_stack **stack_b);
void				ft_rotate_ab(t_stack **stack_a, t_stack **stack_b);
void				ft_reverse_r(t_stack **head);
void				ft_reverse_ra(t_stack **stack_a);
void				ft_reverse_rb(t_stack **stack_b);
void				ft_reverse_rr(t_stack **stack_a, t_stack **stack_b);
char				**split(char *str);
int					ft_atoi(char *str, int *check);
int					check_flags(char *argv);
int					list_index(t_stack **lst);
void				free_split(char **str);
void    			ft_lstclear(t_stack **lst, int e);
void				free_all(char ***str, int e);
t_stack				*ft_lstnew(int value);
void				ft_lstadd_back(t_stack **lst, int value);
void				ft_simple(t_stack **stack_a);
void				node_to_head(t_stack **lst, int pos, int i, int s);
int					lst_is_sorted(t_stack *lst);
int					lst_len(t_stack *lst);
void				ft_medium(t_stack **stack_a);

#endif