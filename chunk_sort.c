/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kheritia <kheritia@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 01:20:00 by kheritia          #+#    #+#             */
/*   Updated: 2026/03/13 17:09:55 by kheritia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	lst_size(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

static int	find_max(t_list *lst)
{
	long long	max;

	max = *(long long *)lst->content;
	while (lst)
	{
		if (*(long long *)lst->content > max)
			max = *(long long *)lst->content;
		lst = lst->next;
	}
	return (max);
}

static int	position_index(t_list *lst, int n)
{
	int	pos;

	pos = 0;
	while (lst)
	{
		if (*(long long *)lst->content == n)
			return (pos);
		pos++;
		lst = lst->next;
	}
	return (-1);
}

static void	move_max_top(t_list **lst_b, t_bench *cnt)
{
	int	max;
	int	pos;

	max = find_max(*lst_b);
	pos = position_index(*lst_b, max);
	if (pos <= lst_size(*lst_b) / 2)
	{
		while (*(long long *)(*lst_b)->content != max)
			ft_rotate(lst_b, 'b', cnt);
	}
	else
	{
		while (*(long long *)(*lst_b)->content != max)
			ft_rrotate(lst_b, 'b', cnt);
	}
}

void	chunk_sort(t_list **lst_a, t_list **lst_b, int chunks, t_bench *cnt)
{
	int	chunk_size;
	int	max_index;

	chunk_size = (ft_lstsize(*lst_a)) / chunks;
	max_index = chunk_size;
	while (*lst_a)
	{
		if (*(long long *)(*lst_a)->content <= max_index)
		{
			ft_push_b(lst_a, lst_b, cnt);
			if (*(long long *)(*lst_b)->content < max_index - (chunk_size / 2))
				ft_rotate(lst_b, 'b', cnt);
		}
		else
			ft_rotate(lst_a, 'a', cnt);
		if (ft_lstsize(*lst_b) == max_index)
			max_index += chunk_size;
	}
	while (*lst_b)
	{
		move_max_top(lst_b, cnt);
		ft_push_a(lst_a, lst_b, cnt);
	}
}
