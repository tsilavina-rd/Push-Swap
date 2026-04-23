/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 09:40:24 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/13 15:10:50 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_list **lst_a, t_bench *cnt)
{
	long long	n1;
	long long	n2;
	long long	n3;

	n1 = *(long long *)(*lst_a)->content;
	n2 = *(long long *)((*lst_a)->next)->content;
	n3 = *(long long *)(((*lst_a)->next)->next)->content;
	if ((n1 > n2) && (n1 < n3) && (n2 < n3))
		ft_swap(lst_a, 'a', cnt);
	else if ((n1 > n2) && (n1 > n3) && (n2 < n3))
		ft_rotate(lst_a, 'a', cnt);
	else if ((n1 < n2) && (n1 > n3) && (n2 > n3))
		ft_rrotate(lst_a, 'a', cnt);
	else if ((n1 < n2) && (n1 < n3) && (n2 > n3))
	{
		ft_swap(lst_a, 'a', cnt);
		ft_rotate(lst_a, 'a', cnt);
	}
	else if ((n1 > n2) && (n1 > n2) && (n2 > n3))
	{
		ft_rotate(lst_a, 'a', cnt);
		ft_swap(lst_a, 'a', cnt);
	}
}

void	sort_min_five(t_list **lst_a, t_list **lst_b, t_bench *cnt)
{
	int	min;
	int	size;

	if (ft_lstsize(*lst_a) < 3)
	{
		if (*(long long *)(*lst_a)->content >
		*(long long *)((*lst_a)->next)->content)
			ft_swap(lst_a, 'a', cnt);
		return ;
	}
	while (ft_lstsize(*lst_a) > 3)
	{
		min = find_min(*lst_a);
		size = ft_lstsize(*lst_a);
		if (min == 0)
			ft_push_b(lst_a, lst_b, cnt);
		else if (min > (size / 2))
			ft_rrotate(lst_a, 'a', cnt);
		else if (min <= (size / 2))
			ft_rotate(lst_a, 'a', cnt);
	}
	sort_three(lst_a, cnt);
	while (*lst_b)
		ft_push_a(lst_a, lst_b, cnt);
}
