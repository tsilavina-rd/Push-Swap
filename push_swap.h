/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 14:08:48 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 15:59:01 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>

typedef struct s_bench
{
	double	disorder;
	int		total_op;
	int		strategy;
	int		valid;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}			t_bench;

long long	ft_atoll(const char *nptr);
void		ft_swap(t_list **lst, char cmd, t_bench *cnt);
void		ft_rotate(t_list **lst, char cmd, t_bench *cnt);
void		ft_rrotate(t_list **lst, char cmd, t_bench *cnt);
void		ft_push_a(t_list **lst_a, t_list **lst_b, t_bench *cnt);
void		ft_push_b(t_list **lst_a, t_list **lst_b, t_bench *cnt);

char		**creat_argv(int ar, char **av);
void		sort_controller(int size, char **data);
t_list		*creat_list(int size, char **data, t_bench *bench);

int			is_ordered(t_list *a);
int			is_cmd_valid(char *data);
int			is_int_valid(t_list *lst);
int			check_duplicate(t_list *lst_a);

t_list		*ranking(t_list *lst);
void		sort_min_five(t_list **lst_a, t_list **lst_b, t_bench *cnt);
void		selection_sort(t_list **lst_a, t_list **lst_b, t_bench *cnt);
void		radix_sort(t_list **lst_a, t_list **lst_b, int size, t_bench *cnt);
void		chunk_sort(t_list **lst_a, t_list **lst_b, int chunks,
				t_bench *cnt);

int			find_min(t_list *lst);
double		disorder_metric(t_list *a);
void		ft_bench_mark(t_bench *bench);
void		init_bench(t_bench *bench);
void		free_data(char **tab, int index);

#endif