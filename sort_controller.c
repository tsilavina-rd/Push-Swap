/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_controller.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 19:51:08 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 16:13:13 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	if (n <= 0)
		return (0);
	i = 1;
	while ((i * i) <= n)
		i++;
	return (i - 1);
}

static int	best_chunk_nbr(t_list *lst)
{
	int	size;
	int	chunk;

	size = ft_lstsize(lst);
	chunk = ft_sqrt(size);
	if (chunk < 1)
		chunk = 1;
	return (chunk);
}

static void	sorting(t_list **lst_a, t_list **lst_b, t_bench *bench)
{
	if (ft_lstsize(*lst_a) <= 5)
		sort_min_five(lst_a, lst_b, bench);
	else if (bench->strategy == 4 || bench->strategy == 0)
	{
		if (bench->disorder < 0.2)
			selection_sort(lst_a, lst_b, bench);
		else if (bench->disorder >= 0.2 && bench->disorder < 0.5)
			chunk_sort(lst_a, lst_b, best_chunk_nbr(*lst_a), bench);
		else if (bench->disorder >= 0.5)
			radix_sort(lst_a, lst_b, ft_lstsize(*lst_a), bench);
	}
	else if (bench->strategy != 0)
	{
		if (bench->strategy == 1)
			selection_sort(lst_a, lst_b, bench);
		else if (bench->strategy == 2)
			chunk_sort(lst_a, lst_b, best_chunk_nbr(*lst_a), bench);
		else if (bench->strategy == 3)
			radix_sort(lst_a, lst_b, ft_lstsize(*lst_a), bench);
	}
}

void	sort_controller(int size, char **data)
{
	t_list	*a;
	t_list	*b;
	t_bench	bench;

	init_bench(&bench);
	b = NULL;
	a = creat_list(size, data, &bench);
	if (!a || is_ordered(a) || check_duplicate(a))
	{
		if (bench.valid == 1)
			ft_bench_mark(&bench);
		ft_lstclear(&a, free);
		return ;
	}
	bench.disorder = disorder_metric(a);
	sorting(&a, &b, &bench);
	if (bench.valid == 1)
		ft_bench_mark(&bench);
	ft_lstclear(&b, free);
	ft_lstclear(&a, free);
}
