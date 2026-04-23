/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 14:34:13 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/13 15:04:02 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_value(t_list *lst)
{
	long long	max;

	max = *(long long *)lst->content;
	while (lst->next)
	{
		if (max < *(long long *)(lst->next)->content)
			max = *(long long *)(lst->next)->content;
		lst = lst->next;
	}
	return (max);
}

static int	max_bit(t_list *lst)
{
	int	bit;
	int	max;

	bit = 0;
	max = max_value(lst);
	while ((max >> bit) != 0)
		bit++;
	return (bit);
}

void	radix_sort(t_list **lst_a, t_list **lst_b, int size, t_bench *cnt)
{
	int		sub;
	size_t	bit;
	size_t	index;
	t_list	*temp;

	index = 0;
	bit = max_bit(*lst_a);
	while (index <= bit)
	{
		sub = 0;
		if (index > 0)
			*lst_a = temp;
		while (sub < size)
		{
			if (((*(long long *)(*lst_a)->content >> index) & 1) == 0)
				ft_push_b(lst_a, lst_b, cnt);
			else
				ft_rotate(lst_a, 'a', cnt);
			sub++;
		}
		temp = ft_lstlast(*lst_b);
		while (*lst_b)
			ft_push_a(lst_a, lst_b, cnt);
		index++;
	}
}
